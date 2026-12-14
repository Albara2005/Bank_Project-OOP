#pragma once
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"

class clsFindCurrencyScreen :protected clsScreen
{
    enum enFindCurrencyScreen {
        eFindCurrencyByCode = 1, eFindCurrencyByCountry = 2
    };

    static void _ShowResults(clsCurrency Currency)
    {
        if (!Currency.IsEmpty())
        {
            cout << "\nCurrency Found :-)\n";
            clsCurrency::PrintCurrency(Currency);
        }
        else
        {
            cout << "\nCurrency Was not Found :-(\n";
        }
    }


    static void PerformFindCurrencyScreen(enFindCurrencyScreen chioce)
    {
        switch (chioce)
        {
        case enFindCurrencyScreen::eFindCurrencyByCode:
        {
            clsCurrency Currency = clsCurrency::FindByCode(clsInputValidate::ReadString("Enter Curency Code"));
            _ShowResults(Currency);
            break;
        }
        case enFindCurrencyScreen::eFindCurrencyByCountry:
        {
            clsCurrency Currency = clsCurrency::FindByCountry(clsInputValidate::ReadString("Enter Curency Country"));
            
            _ShowResults(Currency);

            break;

        }

        }
    }




public:
  
    static void ShowFindCurrencyScreen()
    {
        _DrawScreenHeader("\t  Find Currency Screen");
 
        cout << "Find By: [1] Code or [2] Country ? " << endl;

        PerformFindCurrencyScreen((enFindCurrencyScreen)clsInputValidate::ReadShortNumberBetween(1, 2));
    
    
    
    }
};

/*
* data flow :
* 
ShowFindCurrencyScreen()
        ↓
اختيار 1 أو 2
        ↓
_PerformFindCurrencyScreen()
        ↓
 ┌───────────────┐
 │ 1 → Find Code │
 │ 2 → Country   │
 └───────────────┘
        ↓
_ShowResults()
        ↓
PrintCurrency()

*/