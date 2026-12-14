#pragma once
#include "clsScreen.h"
#include <iostream>
#include "clsInputValidate.h"
#include <iomanip>
#include "clsUtil.h"
#include "clsCurrenciesListScreen.h"
#include "clsFindCurrencyScreen.h"
#include "clsUpdateCurrencyRateScreen.h"
#include "clsCurrencyCalculatorScreen.h"

class clsCurrencyExchangeMainScreen :protected clsScreen
{
private:
    enum enCurrenciesMainMenueOptions {
        eListCurrencies = 1, eFindCurrency = 2, eUpdateCurrencyRate = 3,
        eCurrencyCalculator = 4, eMainMenue = 5
    };

    static short _ReadCurrenciesMainMenueOptions()
    {

        cout << setw(37) << left << "" << "Choose what do you want to do? [1 to 5]? ";
        short Choice = clsInputValidate::ReadShortNumberBetween(1, 5, "Enter Number between 1 to 5? ");
        return Choice;
    }

    static void _ShowCurrenciesListScreen()
    {
        system("cls");
        //cout << " Currencies List Screen will be here \n";
        clsCurrenciesListScreen::ShowCurrenciesListScreen();
        
    }

    static void _ShowFindCurrencyScreen()
    {
        system("cls");
        clsFindCurrencyScreen::ShowFindCurrencyScreen();
       // cout << " Find Currency Screen will be here \n";

        //
    }

    static void _ShowUpdateCurrencyRateScreen()
    {
        system("cls");
        clsUpdateCurrencyRateScreen::ShowUpdateCurrencyRateScreen();
        //cout << " Update CurrencyRate Screen will be here \n";

        //
    }

    static void _ShowCurrencyCalculatorScreen()
    {
        system("cls");
        clsCurrencyCalculatorScreen::ShowCurrencyCalculatorScreen();

        //cout << " Currency Calculator Screen will be here \n";

        
    }

    static void _GoBackToCurrencyExchangeScreen()
    {

        cout << "\n\nPress any key to go back to Currency Exchange Menue...";
        system("pause>0");
        ShowCurrencyExchangeScreen();
    }


    static void _PerfromMainMenueOption(enCurrenciesMainMenueOptions CurrenciesOptions)
    {
        switch (CurrenciesOptions)
        {
        case enCurrenciesMainMenueOptions::eListCurrencies:
        {
            system("cls");
            _ShowCurrenciesListScreen();
            _GoBackToCurrencyExchangeScreen();
            break;
        }
        case enCurrenciesMainMenueOptions::eFindCurrency:
            system("cls");
            _ShowFindCurrencyScreen();
            _GoBackToCurrencyExchangeScreen();
            break;

        case enCurrenciesMainMenueOptions::eUpdateCurrencyRate:
            system("cls");
            _ShowUpdateCurrencyRateScreen();
            _GoBackToCurrencyExchangeScreen();
            break;

        case enCurrenciesMainMenueOptions::eCurrencyCalculator:
            system("cls");
            _ShowCurrencyCalculatorScreen();
            _GoBackToCurrencyExchangeScreen();
            break;

     
        

        case enCurrenciesMainMenueOptions::eMainMenue:
            system("cls");
            
            return;
            break;
        }

    }



public:


    static void ShowCurrencyExchangeScreen()
    {

        system("cls");
        _DrawScreenHeader("\t\tMain Screen");
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t\t\tMain Menue\n";
        cout << setw(37) << left << "" << "===========================================\n";
        cout << setw(37) << left << "" << "\t[1] Show all Currencies List.\n";
        cout << setw(37) << left << "" << "\t[2] Find Currency.\n";
        cout << setw(37) << left << "" << "\t[3] Update Currency Rate.\n";
        cout << setw(37) << left << "" << "\t[4] Currency Calculator.\n";
        cout << setw(37) << left << "" << "\t[5] Go Back To Main Menue.\n";
        cout << setw(37) << left << "" << "===========================================\n";

        _PerfromMainMenueOption((enCurrenciesMainMenueOptions)_ReadCurrenciesMainMenueOptions());
    }

};

