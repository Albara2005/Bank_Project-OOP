#pragma once
#include <iostream>
#include "clsScreen.h"
#include "clsCurrency.h"
#include "clsInputValidate.h"


class clsCurrencyCalculatorScreen :protected clsScreen
{

	static void _PrintCalculationsResults(clsCurrency CurrencyFrom, clsCurrency CurrencyTo, float amount)
	{
		clsCurrency::PrintCurrency(CurrencyFrom);

		float AmountInUSD = CurrencyFrom.ConvertToUSD(amount);
		cout << amount << " " << CurrencyFrom.CurrencyCode()
			<< " = " << AmountInUSD << " USD\n";
		//case 1
		if (CurrencyTo.CurrencyCode() == "USD")
		{

			return;
		}
		//case 2

		float AmountInCurrrencyTO = CurrencyFrom.ConvertToOtherCurrency(amount, CurrencyTo);
		cout << endl << endl;
		cout << amount << " " << CurrencyFrom.CurrencyCode()
			<< " = " << AmountInCurrrencyTO << CurrencyTo.CurrencyCode() << endl;
	}

	static clsCurrency _GetCurrency(string message)
	{
		cout << message << endl;
		string CurrencyCode =
			clsInputValidate::ReadString();

		
		while (!clsCurrency::IsCurrencyExist(CurrencyCode))
		{
			cout << "\nCurrency is not found, choose another one: ";
			CurrencyCode = clsInputValidate::ReadString();
		}
		clsCurrency Currency =
			clsCurrency::FindByCode(CurrencyCode);

		return Currency;
	}


public :


	static void ShowCurrencyCalculatorScreen()
	{

		char choice = 'y';

		while (tolower(choice) == 'y')
		{
			system("cls");

			_DrawScreenHeader("\tCurrency Calculator Screen\n");

			clsCurrency CurrencyFrom = _GetCurrency("Enter Code for currency From : \n");

			
			clsCurrency CurrencyTo = _GetCurrency("Enter Code for currency To : \n");

				cout << "Enter amount to Exchange " << endl;

			float amount = clsInputValidate::ReadDblNumber();

			_PrintCalculationsResults(CurrencyFrom, CurrencyTo, amount);

			cout << "do you want to do another exchange ?" << endl;

			cin >> choice;


		}

	}

};

