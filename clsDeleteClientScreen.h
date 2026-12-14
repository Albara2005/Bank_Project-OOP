#pragma once
#include<iostream>
#include "clsScreen.h"      
#include "clsInputValidate.h"
#include "clsBankClient.h"																																																																																																																																																																						
class clsDeleteClientScreen : protected clsScreen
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




public:

   static void DeleteClient()
   {
       if (!CheckAccessRights(clsUser::enPermissions::pDeleteClient))
       {
           return;// this will exit the function and it will not continue
       }

       _DrawScreenHeader("\tDelete Client Screen");

        string AccountNumber = "";
        char choice = 'n';
        cout << "\nPlease Enter Account Number: ";
        AccountNumber = clsInputValidate::ReadString();
        while (!clsBankClient::IsClientExist(AccountNumber))
        {
            cout << "\nAccount Number Is Already Used, Choose another one: ";
            AccountNumber = clsInputValidate::ReadString();
        }

        clsBankClient Client1 = clsBankClient::Find(AccountNumber);
      //  Client1.Print();  
        _PrintClientCard(Client1);

        cout << "\n\nAre you sure you want delete this client? y/n ? ";
        cin >> choice;

        if (toupper(choice) == 'Y')
        {
            if (Client1.Delete())
            {
                cout << "\n\nClient Deleted Successfully.";
               // Client1.Print();
                _PrintClientCard(Client1);
                /* MarkAsDelete(accountnumbersearch, vcleints);
               // SaveVectorToFile(CleintFile, vcleints);

                 cout << "\n\nClient Deleted Successfully.";
                 return true;*/
            }
            else
            {
                cout << "\nDeletion cancelled.";
                //return false;
            }
        }

    }




};

