//#pragma once
//
//#include <iostream>
//#include <string>
//#include <limits>
//#include "clsString.h"
//#include "clsDate.h"
//
//using namespace std;
////clsInputValidate library with template functions
//class clsInputValidate
//{
//public:
//
//    // ------------------- IsNumberBetween -------------------
//
//    template <typename T>
//    static bool IsNumberBetween(T Number, T From, T To)
//    {
//        return Number >= From && Number <= To;
//    }
//
//
//    // ------------------- IsDateBetween -------------------
//
//    static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
//    {
//        // Date >= From && Date <= To
//
//        if ((clsDate::IsDate1AfterDate2(Date, From) ||
//            clsDate::IsDate1EqualDate2(Date, From))
//            &&
//            (clsDate::IsDate1BeforeDate2(Date, To) ||
//                clsDate::IsDate1EqualDate2(Date, To)))
//        {
//            return true;
//        }
//
//
//        // Date >= To && Date <= From
//        // In case From and To are swapped
//
//        if ((clsDate::IsDate1AfterDate2(Date, To) ||
//            clsDate::IsDate1EqualDate2(Date, To))
//            &&
//            (clsDate::IsDate1BeforeDate2(Date, From) ||
//                clsDate::IsDate1EqualDate2(Date, From)))
//        {
//            return true;
//        }
//
//        return false;
//    }
//
//
//    // ------------------- ReadNumber -------------------
//
//    template <typename T>
//    static T ReadNumber(
//        string ErrorMessage = "Invalid Number, Enter again\n")
//    {
//        T Number;
//
//        while (!(cin >> Number))
//        {
//            cin.clear();
//            cin.ignore(numeric_limits<streamsize>::max(), '\n');
//
//            cout << ErrorMessage;
//        }
//
//        return Number;
//    }
//
//
//    // ------------------- ReadNumberBetween -------------------
//
//    template <typename T>
//    static T ReadNumberBetween(
//        T From,
//        T To,
//        string ErrorMessage =
//        "Number is not within range, Enter again:\n")
//    {
//        T Number = ReadNumber<T>();
//
//        while (!IsNumberBetween(Number, From, To))
//        {
//            cout << ErrorMessage;
//
//            Number = ReadNumber<T>();
//        }
//
//        return Number;
//    }
//
//
//    // ------------------- IsValideDate -------------------
//
//    static bool IsValideDate(clsDate Date)
//    {
//        return clsDate::IsValidDate(Date);
//    }
//
//
//    // ------------------- ReadString -------------------
//
//    static string ReadString(string message = "")
//    {
//        cout << message << endl;
//
//        string S1 = "";
//
//        // Usage of std::ws will extract all the whitespace characters
//        getline(cin >> ws, S1);
//
//        return S1;
//    }
//
//};
//

#pragma once
#include <iostream>
#include <string>
#include "clsString.h"
#include "clsDate.h"


class clsInputValidate
{
public: 
	static bool IsNumberBetween(short Number, short From, short To)
	{
		if (Number >= From && Number <= To)
			return true;
		else
			return false;
	}

	static bool IsNumberBetween(int Number, int From, int To)
	{
		if (Number >= From && Number <= To)
			return true;
		else
			return false;

	}

	static bool IsNumberBetween(float Number, float From, float To)
	{
		if (Number >= From && Number <= To)
			return true;
		else
			return false;
	}

	static bool IsNumberBetween(double Number, double From, double To)
	{
		if (Number >= From && Number <= To)
			return true;
		else
			return false;
	}


	//-------------------

	static bool IsDateBetween(clsDate Date, clsDate From, clsDate To)
	{
		// يتحقق إذا كان التاريخ Date يقع بين From و To (شاملاً الطرفين)
// بغض النظر عن ترتيب From و To.



		//Date>=From && Date<=To
		if ((clsDate::IsDate1AfterDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
			&&
			(clsDate::IsDate1BeforeDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
			)
		{
			return true;
		}

		// Returns true if Date is within the range [From, To],
// even if From and To are swapped.

		//Date>=To && Date<=From
		//في حال تم عكس ترتيب the from والto.

		if ((clsDate::IsDate1AfterDate2(Date, To) || clsDate::IsDate1EqualDate2(Date, To))
			&&
			(clsDate::IsDate1BeforeDate2(Date, From) || clsDate::IsDate1EqualDate2(Date, From))
			)
		{
			return true;
		}

		return false;
	}


	//-------------------

	static short ReadShortNumberBetween(short From, short To, string ErrorMessage = "Number is not within range, Enter again:\n")
	{
		short Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}


	static int ReadIntNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		int Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static int ReadIntNumberBetween(int From, int To, string ErrorMessage = "Number is not within range, Enter again:\n")
	{
		int Number = ReadIntNumber();

		while (!IsNumberBetween(Number, From, To))
		{
			cout << ErrorMessage;
			Number = ReadIntNumber();
		}
		return Number;
	}

	static double ReadDblNumber(string ErrorMessage = "Invalid Number, Enter again\n")
	{
		double Number;
		while (!(cin >> Number)) {
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << ErrorMessage;
		}
		return Number;
	}

	static double ReadDblNumberBetween(double From, double To, string ErrorMessage = "Number is not within range, Enter again:\n")
	{
		double Number = ReadDblNumber();

		while (!IsNumberBetween(Number, From, To)) {
			cout << ErrorMessage;
			Number = ReadDblNumber();
		}
		return Number;
	}

	

	static bool IsValideDate(clsDate Date)
	{
		return	clsDate::IsValidDate(Date);
	}

	static string ReadString(string message="")
	{
		cout << message << endl;
		string  S1 = "";
		// Usage of std::ws will extract allthe whitespace character
		getline(cin >> ws, S1);
		return S1;
	}


};

