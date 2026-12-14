#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsInputValidate.h"
#include <iomanip>
#include "clsDepositScreen.h"
#include "clsWithdrawScreen.h"
//#include "clsMainScreen.h"

#include "clsTotalBalancesScreen.h"
#include "clsTransferScreen.h"
#include "clsTransferLogScreen.h"
class clsTransactionsScreen :protected clsScreen
{
    enum _enTransitionsOptions
    {
        enDeposit = 1, enWithdraw = 2,
        enTotalBalances = 3, enTransfer = 4, enTransferLog = 5, enMainMenue = 6

    };
    static short _ReadTransitionsMenueOption()
    {
        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 6]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 6, "Enter Number between 1 to 4? ");
        return Choice;
    }

    //--------------------

    
    //---------------------


   
    static void _GoBackToTransitionsScreen()
    {

        cout << "\n\nPress any key to go back to Transitions Menue...";
        system("pause>0");
        ShowTransitionsScreen();
    }

    static void _PerfromTransitionsOptions(enum _enTransitionsOptions TransitionsOptions)
    {
        switch (TransitionsOptions)
        {
        case _enTransitionsOptions::enDeposit:
        {
            system("cls");
            _ShowDepositScreen();

            _GoBackToTransitionsScreen();
            break;
        }

        case _enTransitionsOptions::enWithdraw: {
            system("cls");
            _ShowWithdrawScreen();
            _GoBackToTransitionsScreen();
            break;

        }

        case _enTransitionsOptions::enTotalBalances: {
            system("cls");
            _ShowTotalBalancesScreen();
            _GoBackToTransitionsScreen();

            break;
        }
        case _enTransitionsOptions::enTransfer: {
            system("cls");
            _ShowTransferScreen();
            _GoBackToTransitionsScreen();

            break;
        }
        case _enTransitionsOptions::enTransferLog: {
            system("cls");
            _ShowTransferLogScreen();
            _GoBackToTransitionsScreen();

            break;
        }

        case _enTransitionsOptions::enMainMenue:
        {
            system("cls");
           return;   // ✅ صح! بترجع بس، ما بتنادي أي حدا
             

        }



        }
    }

    static void _ShowDepositScreen()
    {
      //  cout << "\n Deposit Screen will be here.\n";
        clsDepositScreen::ShowDepositScreen();
    }

    static void _ShowWithdrawScreen()
    {
        cout << "\n Withdraw Screen will be here.\n";
        clsWithdrawScreen::ShowWithDrawScreen();
    }

    static void _ShowTotalBalancesScreen()
    {
        cout << "\n Balances Screen will be here.\n";
        clsTotalBalancesScreen::ShowAllTranscAtionsScreen();
    }

    
    static void _ShowTransferScreen()
    {
        //cout << "\n Transfer Screen will be here.\n";
        clsTransferScreen::ShowTransferScreen();


    }
    static void _ShowTransferLogScreen()
    {
        //cout << "\n Transfer Screen will be here.\n";
        clsTransferLogScreen::ShowTransferLogScreen();

    }


public :
    static void ShowTransitionsScreen()
    {
        if (!CheckAccessRights(clsUser::enPermissions::pTranactions))
        {
            return;// this will exit the function and it will not continue
        }

        system("cls");    //بدل ما نحطها في ال GoBackToTarnsScreen function 

        cout << "\n-----------------------------------\n";
        cout << "\tTransitions Screen";
        cout << "\n-----------------------------------\n";
        cout << "\t[1] Deposit.\n";
        cout << "\t[2] Withdraw.\n";
        cout << "\t[3] Total Balances.\n";
        cout << "\t[4] Transfer. \n";
        cout << "\t[5] Transfer Log. \n";
        cout << "\t[6] Main Menue.\n";
        cout << "===========================================\n";

        _PerfromTransitionsOptions((_enTransitionsOptions)_ReadTransitionsMenueOption());


    }

    

};

