#pragma once

#include <iostream>
#include <string>
#include< vector>

using namespace std;

class clsString
{

private:
    string _Value;

public:
    //default constructor
    clsString()
    {

        _Value = "";
    }


    //parameterized constructor

    clsString(string Value)
    {

        _Value = Value;
    }

    //set function 
    void SetValue(string Value) {
        _Value = Value;
    }

    //get function 

    string GetValue() {
        return _Value;
    }

    __declspec(property(get = GetValue, put = SetValue)) string Value;




    //   في حال :  clsString::CountWords(s1);
    static short CountWords(string String_1)
    {

        string delimiter = " ";
        short position = 0;
        string sword;
        short counter = 0;



        //القيمة string::npos تعني "لم يتم العثور".
        while ((position = String_1.find(delimiter)) != string::npos)
        {
            sword = String_1.substr(0, position);
            if (sword != "")
            {
                counter++;
            }
            String_1.erase(0, position + delimiter.length());
        }
        if (String_1 != "")
        {
            counter++;


        }
        return counter;
    }


    // في حال لم نمرر باراميتر في الفنكشن وهذا يكون عن طريق اوبجيكت   

    short CountWords()
    {
        return CountWords(_Value);
    };



    short length()
    {

        return _Value.length();
    }



    static string UpperFirstLetterOfEachWord(string String_1)
    {
        bool IsFirstLetter = true;



        for (short i = 0; i < String_1.length(); i++)
        {
            if (String_1[i] != ' ' && IsFirstLetter)
            {

                String_1[i] = toupper(String_1[i]);

            }



            IsFirstLetter = (String_1[i] == ' ' ? true : false);


        }

        return String_1;
    }

    void UpperFirstLetterOfEachWord()
    {

        _Value = UpperFirstLetterOfEachWord(_Value);

    }

    static string LowerFirstLetterOfEachWord(string String_1)
    {
        bool IsFirstLetter = true;



        for (short i = 0; i < String_1.length(); i++)
        {
            if (String_1[i] != ' ' && IsFirstLetter)
            {

                String_1[i] = tolower(String_1[i]);

            }



            IsFirstLetter = (String_1[i] == ' ' ? true : false);


        }

        return String_1;
    }

    void LowerFirstLetterOfEachWord()
    {
        _Value = LowerFirstLetterOfEachWord(_Value);

    }


    //-----------------
    static string  UpperAllString(string S1)
    {
        for (short i = 0; i < S1.length(); i++)
        {
            S1[i] = toupper(S1[i]);
        }
        return S1;
    }

    void  UpperAllString()
    {
        _Value = UpperAllString(_Value);
    }

    static string  LowerAllString(string S1)
    {
        for (short i = 0; i < S1.length(); i++)
        {
            S1[i] = tolower(S1[i]);
        }
        return S1;
    }

    void  LowerAllString()
    {
        _Value = LowerAllString(_Value);
    }
    //-------------------------

    static char  InvertLetterCase(char char1)
    {
        return isupper(char1) ? tolower(char1) : toupper(char1);
    }

    static string  InvertAllLettersCase(string S1)
    {
        for (short i = 0; i < S1.length(); i++)
        {
            S1[i] = InvertLetterCase(S1[i]);
        }
        return S1;
    }

    void  InvertAllLettersCase()
    {
        _Value = InvertAllLettersCase(_Value);
    }
    //---------------------

    enum enWhatToCount { SmallLetters = 0, CapitalLetters = 1, All = 3 };
    static short CountLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
    {


        if (WhatToCount == enWhatToCount::All)
        {
            return S1.length();
        }

        short Counter = 0;

        for (short i = 0; i < S1.length(); i++)
        {

            if (WhatToCount == enWhatToCount::CapitalLetters && isupper(S1[i]))
                Counter++;


            if (WhatToCount == enWhatToCount::SmallLetters && islower(S1[i]))
                Counter++;


        }

        return Counter;

    }

    short CountLetters(enWhatToCount WhatToCount = enWhatToCount::All) {

        return CountLetters(_Value, WhatToCount);


    }
    static short CountCapitalLetters(string S1)
    {
        return CountLetters(S1, CapitalLetters);
    }

    short CountCapitalLetters()
    {
        return CountCapitalLetters(_Value);
    }

    static short CountSmallLetters(string S1)
    {
        return CountLetters(S1, SmallLetters);
    }

    short CountSmallLetters()
    {
        return CountSmallLetters(_Value);
    }

    static short  CountSpecificLetter(string S1, char Letter, bool MatchCase = true)
    {

        short Counter = 0;

        for (short i = 0; i < S1.length(); i++)
        {

            if (MatchCase)
            {
                if (S1[i] == Letter)
                    Counter++;
            }
            else
            {
                if (tolower(S1[i]) == tolower(Letter))
                    Counter++;
            }

        }

        return Counter;
    }

    short  CountSpecificLetter(char Letter, bool MatchCase = true)
    {
        return CountSpecificLetter(_Value, Letter, MatchCase);
    }

    static bool IsVowel(char Ch1)
    {
        Ch1 = tolower(Ch1);

        return ((Ch1 == 'a') || (Ch1 == 'e') || (Ch1 == 'i') || (Ch1 == 'o') || (Ch1 == 'u'));

    }

    static short  CountVowels(string S1)
    {

        short Counter = 0;

        for (short i = 0; i < S1.length(); i++)
        {

            if (IsVowel(S1[i]))
                Counter++;

        }

        return Counter;
    }

    short  CountVowels()
    {
        return CountVowels(_Value);
    }

    //------------------------
    //
    static vector<string> Split(string String_1, string delimiter)
    {
        vector<string> vstring;
        size_t position = 0;
        //short position = 0;
        string sword;
        //القيمة string::npos تعني "لم يتم العثور".
        while ((position = String_1.find(delimiter)) != string::npos)
        {
            sword = String_1.substr(0, position);
           /* if (sword != "")
            {
                vstring.push_back(sword);

            }*/
            vstring.push_back(sword);

            String_1.erase(0, position + delimiter.length());
        }
        if (String_1 != "")
        {
            vstring.push_back(String_1);


        }
        return vstring;
    }

    vector<string> Split(string delimiter)
    {
        return Split(_Value, delimiter);

    }

    //------------------------
   


    
    static string TrimLeft(string S1)
    {


        for (short i = 0; i < S1.length(); i++)
        {
            if (S1[i] != ' ')
            {
                return S1.substr(i, S1.length() - i);
            }
        }

        return "";
    }
    void TrimLeft()
    {

        _Value = TrimLeft(_Value);


    }



    static string TrimRight(string S1)
    {

        for (short i = S1.length() - 1; i >= 0; i--)
        {
            if (S1[i] != ' ')
            {
                return S1.substr(0, i + 1);
            }
        }
        return "";
    }

    void TrimRight()
    {
        _Value = TrimRight(_Value);
    }


    static string Trim(string S1)
    {
        return (TrimLeft(TrimRight(S1)));

    }

    void Trim()
    {
        _Value = Trim(_Value);
    }

    //---------------------------

    //في حال عرفنا vector in main function contains words ( names ,cities ...etc.)
    static string JoinString(vector<string> vString, string Delim)
    {

        string S1 = "";

        for (string& s : vString)
        {
            S1 = S1 + s + Delim;
        }

        return S1.substr(0, S1.length() - Delim.length());


    }



    //في حال عرفنا array in main function contains words ( names ,cities ...etc.)

    static string JoinString(string arrString[], short Length, string Delim)
    {

        string S1 = "";

        for (short i = 0; i < Length; i++)
        {
            S1 = S1 + arrString[i] + Delim;
        }

        return S1.substr(0, S1.length() - Delim.length());

    }


    //---------------------------

    static string ReverseWordsInString(string S1)
    {

        vector<string> vString;


        string S2 = "";

        vString = Split(S1, " ");

        // declare iterator
        vector<string>::iterator iter = vString.end();

        while (iter != vString.begin())
        {

            --iter;

            S2 += *iter + " ";

        }

        S2 = S2.substr(0, S2.length() - 1); //remove last space.

        return S2;
    }

    void ReverseWordsInString()
    {
        _Value = ReverseWordsInString(_Value);
    }

    //-------------------------
    static string ReplaceWord(string S1, string StringToReplace, string sRepalceTo, bool MatchCase = true)
    {

        vector<string> vString = Split(S1, " ");

        for (string& s : vString)
        {

            if (MatchCase)
            {
                if (s == StringToReplace)
                {
                    s = sRepalceTo;
                }

            }
            else
            {
                if (LowerAllString(s) == LowerAllString(StringToReplace))
                {
                    s = sRepalceTo;
                }

            }

        }

        return JoinString(vString, " ");
    }

    void ReplaceWord(string StringToReplace, string sRepalceTo)
    {
        _Value = ReplaceWord(_Value, StringToReplace, sRepalceTo);
    }

    //------------------------------


    static string RemovePunctuations(string S1)
    {

        string S2 = "";

        for (short i = 0; i < S1.length(); i++)
        {
            if (!ispunct(S1[i]))
            {
                S2 += S1[i];
            }
        }

        return S2;

    }

    void RemovePunctuations()
    {
        _Value = RemovePunctuations(_Value);
    }

};


