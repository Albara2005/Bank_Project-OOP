#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include <iomanip>
#include "clsBankClient.h"


class clsWithdrawScreen : protected clsScreen
{

    static void _PrintClientCard(clsBankClient Client)
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << Client.FirstName;
        cout << "\nLastName    : " << Client.LastName;
        cout << "\nFull Name   : " << Client.FullName();
        cout << "\nEmail       : " << Client.Email;
        cout << "\nPhone       : " << Client.Phone;
        cout << "\nAcc. Number : " << Client.get_AccountNumber();
        cout << "\nPassword    : " << Client.PinCode;
        cout << "\nBalance     : " << Client.AccountBalance;
        cout << "\n___________________\n";

    }
public : 



    static void ShowWithDrawScreen()
{

    _DrawScreenHeader("\t   Withdraw Screen");
    cout << "plaese enter your account number : ";
    string AccountNumber = clsInputValidate::ReadString();


    while (!clsBankClient::IsClientExist(AccountNumber))
    {
        cout << "\nClient with [" << AccountNumber << "] does not exist.\n";
        AccountNumber = clsInputValidate::ReadString();
    }

    clsBankClient Client1 = clsBankClient::Find(AccountNumber);
    _PrintClientCard(Client1);


    double Amount = 0;
    cout << "\nPlease enter Withdraw amount? ";
    Amount = clsInputValidate::ReadDblNumber();

    cout << "\nAre you sure you want to perform this transaction? ";
    char Answer = 'n';
    cin >> Answer;

    if (Answer == 'Y' || Answer == 'y')
    {
        if (Client1.Withdraw(Amount))
        {
            cout << "\nAmount Withdrew Successfully.\n";
            cout << "\nNew Balance Is: " << Client1.AccountBalance;
        }
        else
        {
            cout << "\nCannot withdraw, Insuffecient Balance!\n";
            cout << "\nAmout to withdraw is: " << Amount;
            cout << "\nYour Balance is: " << Client1.AccountBalance;

        }
    }
    else
    {
        cout << "\nOperation was cancelled.\n";
    }



}


};

