#pragma once
#include "clsScreen.h"
#include "clsUser.h"
#include "clsInputValidate.h"

class clsDeleteUserScreen :protected clsScreen
{
    static void _PrintUserCard(clsUser User)
    {
        cout << "\nUser Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << User.FirstName;
        cout << "\nLastName    : " << User.LastName;
        cout << "\nFull Name   : " << User.FullName();
        cout << "\nEmail       : " << User.Email;
        cout << "\nPhone       : " << User.Phone;
        cout << "\nUser Name   : " << User.UserName;
        cout << "\nPassword    : " << User.Password;
        cout << "\nPermissions : " << User.Permissions;
        cout << "\n___________________\n";

    }



public:


    static void ShowDeleteUserScreen()
    {
        _DrawScreenHeader("\tDelete Client Screen");

        string UserName = "";
        char choice = 'n';
        cout << "\nPlease Enter Account Number: ";
        UserName = clsInputValidate::ReadString();
        while (!clsUser::IsUserExist(UserName))
        {
            cout << "\nAccount Number Is Already Used, Choose another one: ";
            UserName = clsInputValidate::ReadString();
        }

        clsUser Client1 = clsUser::Find(UserName);
        //  Client1.Print();  
        _PrintUserCard(Client1);

        cout << "\n\nAre you sure you want delete this client? y/n ? ";
        cin >> choice;

        if (toupper(choice) == 'Y')
        {
            if (Client1.Delete())
            {
                cout << "\n\nClient Deleted Successfully.";
                // Client1.Print();
                _PrintUserCard(Client1);
                /* MarkAsDelete(accountnumbersearch, vcleints);
               // SaveVectorToFile(CleintFile, vcleints);

                // cout << "\n\nClient Deleted Successfully.";
                // return true;*/
            }
            else
            {
                cout << "\nDeletion cancelled.";
                //return false;
            }
        }

    }



};

