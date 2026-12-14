#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"
class clsUpdateCurrencyRateScreen :protected clsScreen
{



public :
	static void ShowUpdateCurrencyRateScreen()
	{
		_DrawScreenHeader("\tUpdate Currency Screen");

		string CurrencyCode = clsInputValidate::ReadString("Enter currency Code\n");
		clsCurrency Currency = clsCurrency::FindByCode(CurrencyCode);

		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is not found, choose another one: ";
			CurrencyCode = clsInputValidate::ReadString();
		}
		clsCurrency::PrintCurrency(Currency);
		
		cout << "\nAre you sure you want to update the rate of this Currency y/n? ";

		char Answer = 'n';
		cin >> Answer;

		if (toupper(Answer) == 'Y')
		{
			cout << "Enter the new Rate" << endl;
			float CurrencyRate = clsInputValidate::ReadDblNumber();
			Currency.UpdateRate(CurrencyRate);
			cout << "\nCurrency Rate Updated Successfully :-)\n";
			clsCurrency::PrintCurrency(Currency);

		}
	}

};

