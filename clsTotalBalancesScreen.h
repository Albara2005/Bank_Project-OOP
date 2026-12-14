#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include <iomanip>
#include "clsBankClient.h"
#include "clsUtil.h"
class clsTotalBalancesScreen : protected clsScreen
{
  static  void _PrintCleintTransactions(clsBankClient cleint)
    {
        cout << "|" << setw(15) << left << cleint.get_AccountNumber();
        cout << "|" << setw(40) << left << cleint.FullName();
        cout << "|" << setw(12) << left << cleint.AccountBalance;


    }

  static void _PrintAllClientsTransaction(vector <clsBankClient> vClients)
    {


        cout << "\n_______________________________________________________";
        cout << "_________________________________________\n";
        cout << "|" << left << setw(15) << "Accout Number";
        cout << "|" << left << setw(40) << "Client Name";
        cout << "|" << left << setw(12) << "Balance";
        cout << "\n_______________________________________________________";

        cout << "_________________________________________\n" << endl;
        for (clsBankClient Client : vClients)
        {
            _PrintCleintTransactions(Client);
            cout << endl;
        }
        cout <<
            "\n_______________________________________________________";
        cout << "_________________________________________\n" << endl;




    }
public:
  static void ShowAllTranscAtionsScreen()
    {
        vector <clsBankClient> vClients = clsBankClient::GetClientsList();

        string Title = "\t  Balances List Screen";
        string SubTitle = "\t    (" + to_string(vClients.size()) + ") Client(s).";

        _DrawScreenHeader(Title, SubTitle);

        _PrintAllClientsTransaction(vClients);
        double TotalBalances = clsBankClient::CalculateAllBalances(vClients);
        cout << "Sum of all balances is = " << TotalBalances << endl;
        cout << clsUtil::NumberToText(TotalBalances) << endl;

    }

};

