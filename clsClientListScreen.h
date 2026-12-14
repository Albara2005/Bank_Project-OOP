#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsBankClient.h"
#include <iomanip>


class clsClientListScreen :protected clsScreen
{

private:

   static void _PrintCleintRecord(clsBankClient cleint)
    {
        cout << "|" << setw(15) << left << cleint.get_AccountNumber();
        cout << "|" << setw(40) << left << cleint.FullName();
        cout << "|" << setw(12) << left << cleint.Phone;
        cout << "|" << setw(20) << left << cleint.Email;
        cout << "|" << setw(10) << left << cleint.PinCode;
        cout << "|" << setw(15) << left << cleint.AccountBalance;


    }


   static void _PrintAllClientsData(vector <clsBankClient> vClients)
    {
        cout << "\n\t\t\t\t\tClient List (" << vClients.size() << ") Client(s).";


        cout << "\n_________________________________________________________________________________";
        cout << "_______________________________\n";
        cout << "|" << left << setw(15) << "Accout Number";
        cout << "|" << left << setw(40) << "Client Name";
        cout << "|" << left << setw(12) << "Phone";
        cout << "|" << left << setw(20) << "Email";
        cout << "|" << left << setw(10) << "Pin Code";
        cout << "|" << left << setw(15) << "Balance";
        cout << "\n_________________________________________________________________________________";

        cout << "_______________________________\n";
        if (vClients.size() == 0)
        {
            cout << "\n\tNo clients found !!!!\n ";
        }
        else
        {
            for (clsBankClient Client : vClients)
            {
                _PrintCleintRecord(Client);
                cout << endl;
            }
        }
        cout << "\n_________________________________________________________________________________";

        cout << "_______________________________\n";

    }


public:
    static void ShowAllClientsScreen()
    {
        if (!CheckAccessRights(clsUser::enPermissions::pListClients))
        {
            return;// this will exit the function and it will not continue
        }


        // vector <clsBankClient> vClients = LoadDataFromFileToVector(CleintFile);
        vector <clsBankClient> vClients = clsBankClient::GetClientsList();
        string Title = "\t  Client List Screen";
        string SubTitle = "\t    (" + to_string(vClients.size()) + ") Client(s).";
        _DrawScreenHeader(Title, SubTitle);

        _PrintAllClientsData(vClients);

    }
    //----------------------------------------------




};

