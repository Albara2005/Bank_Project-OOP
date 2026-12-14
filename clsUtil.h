#pragma once
#include <iostream>   // Include iostream for input/output operations.
#include <cstdlib>    // Include cstdlib for rand() and srand() functions.
#include <ctime>      // Include ctime for time() to seed the random generator.
#include "clsDate.h"
using namespace std;
class clsUtil
{
public :
    enum enCharType { SamallLetter = 1, CapitalLetter = 2, specialchar = 3, digit = 4, MixChars = 5};
   

   
    static void  Srand()
    {
        //Seeds the random number generator in C++, called only once
        srand((unsigned)time(NULL));
    }


    static short RandomNumber(short From, short To)
    {
        int randNum = rand() % (To - From + 1) + From;//معناها: "أعطني رقمًا من 0 إلى الفرق بين To و From
        return randNum;
    }
    //_____
    static char GetRandomCharacter(enCharType CharType)
    {
        if (CharType == MixChars)
        {
            //Capital/Samll/Digits only
            CharType = (enCharType)RandomNumber(1, 3);

        }

        switch (CharType)
        {
        case enCharType::SamallLetter:
        {
            return RandomNumber(97, 122);
            break;
        }
        case enCharType::CapitalLetter:
        {
            return RandomNumber(65, 90);
            break;
        }
        case enCharType::specialchar:
        {
            return RandomNumber(33, 47);
            break;

        }
        case enCharType::digit:
        {
            return RandomNumber(48, 57);
            break;

        }
       ///* لا يضبط إذا كان الشرط هو أن يكون الناتج فقط:
       // Capital Letters
       //     Small Letters
       //     Digits

       //     لأن المدى :

       // RandomNumber(48, 122);

       // يشمل أكثر من هذه الأنواع.*/

       ///* case enCharType::MixChars:
       // {
       //     return RandomNumber(33, 122);
       //     break;

       // }*/



            default:
            {

                return char(RandomNumber(65, 90));
                break;
            }
        
        }

        // If an invalid type is passed, return a null character.
        return '\0';
    }


    static string GenerateWord(enCharType CharType, short Length)
    {
        string Word;  // Initialize an empty string to build the word.

        // Loop for the number of characters specified by Length.
        for (int i = 1; i <= Length; i++)
        {
            // Append a random character of the specified type to the word.
            Word = Word + GetRandomCharacter(CharType);
        }
        return Word;
    }

    static string GenerateKey(enCharType CharType = MixChars)
    {
        string Key = "";
        // Generate 4 groups of 4 uppercase letters, separated by hyphens.
        Key = GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4) + "-";
        Key = Key + GenerateWord(CharType, 4);
        return Key;
    }

    static void GenerateKeys(short NumberOfKeys, enCharType CharType)
    {

        for (int i = 1; i <= NumberOfKeys; i++)

        {
            cout << "Key [" << i << "] : ";
            cout << GenerateKey(CharType) << endl;
        }

    }

    static void FillArrayWithKeys(string arr[100], int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateKey();

    }

    //swap functions overloading 


    static  void Swap(int& num1, int& num2)
    {
        int temp;
        temp = num1;
        num1 = num2;
        num2 = temp;


    }

    static void Swap(double& num1, double& num2)
    {
        double temp;
        temp = num1;
        num1 = num2;
        num2 = temp;


    }

    static void Swap(string& s1, string& s2)
    {
        string temp;
        temp = s1;
        s1 = s2;
        s2 = temp;


    }

    
    static  void Swap(char& A, char& B)
    {
        char Temp;

        Temp = A;
        A = B;
        B = Temp;
    }

    static  void Swap(clsDate& D1, clsDate& D2)
    {
        clsDate Temp;
        clsDate::SwapDates(D1, D2);
       
    }


    static void ShuffleArray(int arr[100], int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
        {  // RandomNumber(1, arrLength) generates a random number between 1 and arrLength.
            // Subtract 1 to convert it to a valid 0-based index.
            int index1 = RandomNumber(1, arrLength) - 1;
            int index2 = RandomNumber(1, arrLength) - 1;
            Swap(arr[index1], arr[index2]);
        }

    }
    static void ShuffleArray(string arr[100], int arrLength)
    {
        for (int i = 0; i < arrLength; i++)
        {  // RandomNumber(1, arrLength) generates a random number between 1 and arrLength.
            // Subtract 1 to convert it to a valid 0-based index.
            int index1 = RandomNumber(1, arrLength) - 1;
            int index2 = RandomNumber(1, arrLength) - 1;
            Swap(arr[index1], arr[index2]);
        }

    }


    static void FillArrayWithRandomNumbers(int arr[100], int arrLength, short From, short To)
    {
        // Loop through the array and print each element followed by a space.
        for (int i = 0; i < arrLength; i++)
            arr[i] = RandomNumber(From, To);

        cout << "\n";  // Print a newline after all elements are printed.
    }

    static void  FillArrayWithRandomWords(string arr[100], int arrLength, enCharType CharType, short Wordlength)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateWord(CharType, Wordlength);

    }

    static void  FillArrayWithRandomKeys(string arr[100], int arrLength, enCharType CharType)
    {
        for (int i = 0; i < arrLength; i++)
            arr[i] = GenerateKey();

    }

    static string  Tabs(short NumberOfTabs)
    {
        string t = "";

        for (int i = 1; i < NumberOfTabs; i++)
        {
            t = t + "\t";
            cout << t;
        }
        return t;

    }

    static string NumberToText(int Number)
    {

        if (Number == 0)
        {
            return "";
        }

        if (Number >= 1 && Number <= 19)
        {
            string arr[] = { "", "One","Two","Three","Four","Five","Six","Seven",
        "Eight","Nine","Ten","Eleven","Twelve","Thirteen","Fourteen",
          "Fifteen","Sixteen","Seventeen","Eighteen","Nineteen" };

            return  arr[Number] + " ";

        }

        if (Number >= 20 && Number <= 99)
        {
            string arr[] = { "","","Twenty","Thirty","Forty","Fifty","Sixty","Seventy","Eighty","Ninety" };
            return  arr[Number / 10] + " " + NumberToText(Number % 10);
        }

        if (Number >= 100 && Number <= 199)
        {
            return  "One Hundred " + NumberToText(Number % 100);
        }

        if (Number >= 200 && Number <= 999)
        {
            return   NumberToText(Number / 100) + "Hundreds " + NumberToText(Number % 100);
        }

        if (Number >= 1000 && Number <= 1999)
        {
            return  "One Thousand " + NumberToText(Number % 1000);
        }

        if (Number >= 2000 && Number <= 999999)
        {
            return   NumberToText(Number / 1000) + "Thousands " + NumberToText(Number % 1000);
        }

        if (Number >= 1000000 && Number <= 1999999)
        {
            return  "One Million " + NumberToText(Number % 1000000);
        }

        if (Number >= 2000000 && Number <= 999999999)
        {
            return   NumberToText(Number / 1000000) + "Millions " + NumberToText(Number % 1000000);
        }

        if (Number >= 1000000000 && Number <= 1999999999)
        {
            return  "One Billion " + NumberToText(Number % 1000000000);
        }
        else
        {
            return   NumberToText(Number / 1000000000) + "Billions " + NumberToText(Number % 1000000000);
        }


    }


    //التشفير بازاحة الاسكي كود للحرف يمقدار 2 مثلال اي بمقدار المفتاح الممرر

    static string  EncryptText(string Text, short EncryptionKey=2)
    {

        for (int i = 0; i < Text.length(); i++)
        {

            Text[i] = char((int)Text[i] + EncryptionKey);

        }

        return Text;

    }

    static string  DecryptText(string Text, short EncryptionKey=2)
    {

        for (int i = 0; i < Text.length(); i++)
        {

            Text[i] = char((int)Text[i] - EncryptionKey);

        }
        return Text;

    }




};





