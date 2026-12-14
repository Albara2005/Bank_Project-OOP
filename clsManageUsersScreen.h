#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include <iomanip>
#include "clsListUsersScreen.h"
#include "clsAddNewUserScreen.h"
#include "clsDeleteUserScreen.h"
#include "clsUpdateUserScreen.h"
#include "clsFindUserScreen.h"
class clsManageUsersScreen : protected clsScreen
{
    enum enUsersMenueOptions
    {
        eListUsers = 1, eAddNewUser = 2,
        eDeleteUser = 3, eUpdateUser = 4,
        eFindUser = 5, eMainMenue = 6
    };


    enum enUserspermissions
    {
        eAll = -1, pListClients = 1, pAddNewClient = 2, pDeleteClient = 4,
        pUpdateClients = 8, pFindClient = 16, pTranactions = 32, pManageUsers = 64
    };

    static short _ReadMainMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 6? ");
        return Choice;
    }

    static void _GoBackToManageUsersMenue()
    {
        cout << "\n\nPress any key to go back to Manage Users Menue...";
        system("pause>0");
        ShowManageUsersScreen();
    }
    
    static void _ShowAllUsersScreen()
    {
       /* vector <stUsersInfo> vUsers = LoadDataFromFileToVectorUsers(UsersFile);


       // PrintAllUsersData(vUsers);*/
       // cout << "\nList Users Screen Will Be Here.\n";
        clsListUsersScreen::ShowUsersList();
    }

    static void _ShowAddNewUsersScreen()
    {
        /*cout << "\n-----------------------------------\n";
        cout << "\tAdd New Users Screen";
        cout << "\n-----------------------------------\n";

        AddUser();*/
        //cout << "\nAdd New User Screen Will Be Here.\n";
        clsAddNewUserScreen::ShowAddNewUserScreen();
    }

    static  void _ShowDeleteUserScreen()
    {
      /*  cout << "\n-----------------------------------\n";
        cout << "\tDelete Client Screen";
        cout << "\n-----------------------------------\n";
        vector <stUsersInfo> vUsers = LoadDataFromFileToVectorUsers(UsersFile);


        string usernamesearch = ReadString("user name");

        DeleteUserByUserName(usernamesearch, vUsers);*/
     //   cout << "\nDelete User Screen Will Be Here.\n";
        clsDeleteUserScreen::ShowDeleteUserScreen();
    
    }

    static void _ShowUpdateUserScreen()
    {
       /* cout << "\n-----------------------------------\n";
        cout << "\tUpdate User Screen";
        cout << "\n-----------------------------------\n";
        vector <stUsersInfo> vUsers = LoadDataFromFileToVectorUsers(UsersFile);

        string usernamesearch = ReadString("user name");
        UpdateUserByUserName(usernamesearch, vUsers);
    
    */
     //   cout << "\nUpdate User Screen Will Be Here.\n";
        clsUpdateUserScreen::ShowUpdateUserScreen();
    
    }

    static void _ShowFindUserScreen()
    {
       /* vector <stUsersInfo> vUsers = LoadDataFromFileToVectorUsers(UsersFile);

        string usernamesearch = ReadString("user name");
        stUsersInfo User;
        if (isaccountfoundUsers(User, vUsers, usernamesearch))
        {
            PrintUserCard(User);
        }
        else
        {
            cout << "User is not found" << endl;
        }*/
        //cout << "\nFind User Screen Will Be Here.\n";
        clsFindUserScreen::ShowFindUserScreen();
    }

    static void _GoBackToManageUsersScreen()
    {

        cout << "\n\nPress any key to go back to Main Menue...";
        system("pause>0");
        ShowManageUsersScreen();
    }

    static void _PerfromUsersMenueOption(enUsersMenueOptions UsersMenueOptions)
    {
        switch (UsersMenueOptions)

        {
        case enUsersMenueOptions::eListUsers:
        {
            system("cls");
            _ShowAllUsersScreen();
            _GoBackToManageUsersScreen();
            break;

        }

        case enUsersMenueOptions::eAddNewUser: {

            system("cls");
            _ShowAddNewUsersScreen();
            _GoBackToManageUsersScreen();
            break;
        }

        case enUsersMenueOptions::eDeleteUser: {
            system("cls");
            _ShowDeleteUserScreen();
            _GoBackToManageUsersScreen();
            break;
        }

        case enUsersMenueOptions::eUpdateUser:
        {
            system("cls");
            _ShowUpdateUserScreen();
            _GoBackToManageUsersScreen();
            break;

        }

        case enUsersMenueOptions::eFindUser: {
            system("cls");
            _ShowFindUserScreen();
            _GoBackToManageUsersScreen();
            break;

        }

        case enUsersMenueOptions::eMainMenue: {
          // clsMainScreen::ShowMainMenue();
            system("cls");
            return;

        }




                                            cout << "\t\t\t\t\t WELCOME !\t\t\n";





        }
    }
    public: 
    static  void ShowManageUsersScreen()
    {
        /*if (!CheckPermissions(enUserspermissions::pManageUsers))
       // {
            //ShowAccessDeniedMessage();
            //return;
        //}*/

        if (!CheckAccessRights(clsUser::enPermissions::pManageUsers))
        {
            return;// this will exit the function and it will not continue
        }

        system("cls");

        _DrawScreenHeader("\t Manage Users Screen");
        cout << "\t[1] Show Users List.\n";
        cout << "\t[2] Add New User.\n";
        cout << "\t[3] Delete User.\n";
        cout << "\t[4] Update User Info.\n";
        cout << "\t[5] Find User.\n";
        cout << "\t[6] Back To Main Menue.\n";
        cout << "===========================================\n";
        _PerfromUsersMenueOption((enUsersMenueOptions)_ReadMainMenueOption());


    }




};

