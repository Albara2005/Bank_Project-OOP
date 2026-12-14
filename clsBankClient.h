#pragma once
#include <iostream>
#include <string>
#include "clsPerson.h"
#include "clsString.h"
#include <vector>
#include <fstream>
#include <iomanip>

class clsBankClient : public clsPerson
{
private:
    //this enum is a new addtion to old program
    enum enMode { EmptyMode = 0, UpdateMode = 1, AddNewMode = 2, DeleteMode = 3 };
    enMode _Mode;

    ////const string _CleintFile = "Cleintfile.txt";
   // static const string _ClientFile;

    string _AccountNumber;
    string _PinCode;
    float _AccountBalance;
    bool _MarkForDelete = false;
    //private methods 
    static clsBankClient _ConvertLinetoClientObject(string Line, string Seperator = "#//#")
    {
        vector<string> vClientData;
        vClientData = clsString::Split(Line, Seperator);

        return clsBankClient(enMode::UpdateMode, vClientData[0], vClientData[1], vClientData[2],
            vClientData[3], vClientData[4], vClientData[5], stod(vClientData[6]));

    }
    static vector<clsBankClient> _LoadDataFromFileToVector(string filename = "Clients.txt")
    {
        vector< clsBankClient>vcleints;
        fstream Myfile;


        Myfile.open(filename, ios::in);//read mode 
        if (Myfile.is_open())
        {
            // clsBankClient Cleint;
            string Line;

            while (getline(Myfile, Line))
            {
                clsBankClient Cleint = _ConvertLinetoClientObject(Line, "#//#");
                vcleints.push_back(Cleint);

            }

            Myfile.close();

        }

        return vcleints;
    }


    static clsBankClient _GetEmptyClientObject()
    {
        return clsBankClient(enMode::EmptyMode, "", "", "", "", "", "", 0);
    }
    string _ConvertRecordToLine(clsBankClient client, string seperater = "#//#")
    {
        string Line = "";
        Line += client.FirstName + seperater;
        Line += client.LastName + seperater;
        Line += client.Email + seperater;
        Line += client.Phone + seperater;
        Line += client.get_AccountNumber() + seperater;
        Line += client.PinCode + seperater;
        Line += to_string(client.AccountBalance);


        return Line;

    }
    vector< clsBankClient> _SaveVectorToFile(string FileName, vector< clsBankClient>& vcleintst)
    {
        fstream MyFile;
        MyFile.open(FileName, ios::out);
        string line;
        if (MyFile.is_open())
        {
            for (clsBankClient C : vcleintst)
            {
                if (C._MarkForDelete == false)
                {
                    //we only write records that are not marked for delete.
                    line = _ConvertRecordToLine(C);
                    MyFile << line << endl;
                }

            }
            MyFile.close();
        }
        return vcleintst;
    }

    void _Update()
    {
        vector< clsBankClient> _vClients;
        _vClients = _LoadDataFromFileToVector("Clients.txt");
        for (clsBankClient& C : _vClients)
        {
            if (C.get_AccountNumber() == get_AccountNumber())
            {

                C = *this;

                break;

            }


        }


        _SaveVectorToFile("Clients.txt", _vClients);




    }

    void _AddToFile(string FileName, string Line)
    {
        fstream CleintFile;

        CleintFile.open(FileName, ios::out | ios::app);
        if (CleintFile.is_open())
        {

            CleintFile << Line << endl;

            CleintFile.close();
        }




    }

    void _AddNew()
    {
        _AddToFile("Clients.txt", _ConvertRecordToLine(*this));

        //_ConvertRecordToLine(*this) for current object that i get  it by
        // public method GetAddNewClientObject 

    }

    string _PrepareTransfareRecord(float Amount, clsBankClient DestinationClient, clsUser User,string Seperator = "#//#")
    {

        string TransfareRecord = "";
        TransfareRecord += clsDate::GetSystemDateTimeString() + Seperator;
        TransfareRecord += get_AccountNumber() + Seperator;
        TransfareRecord += DestinationClient.get_AccountNumber() + Seperator;
        TransfareRecord += to_string(Amount) + Seperator;
        TransfareRecord += to_string(AccountBalance) + Seperator;
        TransfareRecord += to_string(DestinationClient.AccountBalance) + Seperator;
        TransfareRecord += User.UserName + Seperator;

        return TransfareRecord;


    }
   
    
    void _RegisterTransfer(float Amount ,clsBankClient DestinationClient, clsUser User)
    {

        string stDataLine = _PrepareTransfareRecord(Amount, DestinationClient, User);

        fstream MyFile;

        MyFile.open("TransfareRegister.txt", ios::out | ios::app);

        if (MyFile.is_open())
        {

            MyFile << stDataLine << endl;

            MyFile.close();
        }

    }
   
    
    struct stTrnsferLogRecord;
    static stTrnsferLogRecord _ConvertTransferLogLineToRecord(string Line, string Seperator = "#//#")
    {
        stTrnsferLogRecord TrnsferLogRecord;

        vector <string> vTrnsferLogRecordLine = clsString::Split(Line, Seperator);
        TrnsferLogRecord.DateTime = vTrnsferLogRecordLine[0];
        TrnsferLogRecord.SourceAccountNumber = vTrnsferLogRecordLine[1];
        TrnsferLogRecord.DestinationAccountNumber = vTrnsferLogRecordLine[2];
        TrnsferLogRecord.Amount = stod(vTrnsferLogRecordLine[3]);
        TrnsferLogRecord.srcBalanceAfter = stod(vTrnsferLogRecordLine[4]);
        TrnsferLogRecord.destBalanceAfter = stod(vTrnsferLogRecordLine[5]);
        TrnsferLogRecord.UserName = vTrnsferLogRecordLine[6];

        return TrnsferLogRecord;

    }

public : 
    clsBankClient(enMode Mode, string FirstName, string LastName, string Email,
        string Phone, string AccountNumber, string PinCode, float AccountBalance) 
        : clsPerson(FirstName, LastName, Email, Phone)             
    {
        _Mode = Mode;
        _AccountNumber = AccountNumber;
        _PinCode = PinCode;
        _AccountBalance = AccountBalance;


    }
           
    bool IsEmpty()
    {
        return (_Mode == enMode::EmptyMode);
    }

    //set & get 

    //set
  
    //get

    struct stTrnsferLogRecord
    {
        string DateTime;
        string SourceAccountNumber;
        string DestinationAccountNumber;
        float Amount;
        float srcBalanceAfter;
        float destBalanceAfter;
        string UserName;

    };




    string get_AccountNumber()
    {
        return _AccountNumber;
    }

   
   
    void SetPinCode(string PinCode)
    {
        _PinCode = PinCode;

    }
    string GetPinCode()
    {
        return _PinCode;
    }
    __declspec(property(get = GetPinCode, put = SetPinCode)) string PinCode;

    void SetAccountBalance(float AccountBalance)
    {
        _AccountBalance = AccountBalance;

    }
    float GetAccountBalance()
    {
        return _AccountBalance;
    }

    __declspec(property(get = GetAccountBalance, put = SetAccountBalance)) 
        float AccountBalance;
    // because no ui related code inside object 
    /*void Print()
    {
        cout << "\nClient Card:";
        cout << "\n___________________";
        cout << "\nFirstName   : " << FirstName;
        cout << "\nLastName    : " << LastName;
        cout << "\nFull Name   : " << FullName();
        cout << "\nEmail       : " << Email;
        cout << "\nPhone       : " << Phone;
        cout << "\nAcc. Number : " << _AccountNumber;
        cout << "\nPassword    : " << _PinCode;
        cout << "\nBalance     : " << _AccountBalance;
        cout << "\n___________________\n";

    }*/

    static clsBankClient Find(string AccountNumber)
    {


        fstream MyFile;
        MyFile.open("Clients.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankClient Client = _ConvertLinetoClientObject(Line);
                if (Client.get_AccountNumber() == AccountNumber)
                {
                    MyFile.close();
                    return Client;
                }

            }

            MyFile.close();

        }

        return _GetEmptyClientObject();
    }

    static clsBankClient Find(string AccountNumber, string PinCode)
    {



        fstream MyFile;
        MyFile.open("Clients.txt", ios::in);//read Mode

        if (MyFile.is_open())
        {
            string Line;
            while (getline(MyFile, Line))
            {
                clsBankClient Client = _ConvertLinetoClientObject(Line);
                if (Client.get_AccountNumber() == AccountNumber && Client.PinCode == PinCode)
                {
                    MyFile.close();
                    return Client;
                }

            }

            MyFile.close();

        }
        return _GetEmptyClientObject();
    }

    static  bool IsClientExist(string AccountNumberSearch)
    {
        clsBankClient Client = clsBankClient::Find(AccountNumberSearch);
        return (!Client.IsEmpty());
    }

   //this function is from project in course 8 : -->>

   /* bool IsClientExist(clsBankClient &Cleint, vector< clsBankClient>&vcleints, string accountnumbersearch)
    {

        for (clsBankClient& C : vcleints)
        {
            if (C._AccountNumber == accountnumbersearch)
            {
                Cleint = C;

                return true;
            }

        }
        return false;
    }
*/



   
   
    enum enSaveResults { svFaildEmptyObject = 0, svSucceeded = 1, svFaildAccountNumberExists = 2 };


        enSaveResults Save()
        {

            switch (_Mode)
            {
            case enMode::EmptyMode:
                return enSaveResults::svFaildEmptyObject;
                break;

            case enMode::UpdateMode:
               _Update();
                return enSaveResults::svSucceeded;
                break;
            case enMode::AddNewMode:
            {
                //This will add new record to file or database
                if (clsBankClient::IsClientExist(_AccountNumber))
                {
                    return enSaveResults::svFaildAccountNumberExists;
                }
                else
                {
                    _AddNew();

                    //We need to set the mode to update after add new
                    _Mode = enMode::UpdateMode;
                    return enSaveResults::svSucceeded;
                }

                break;
            }

           


            }






        }


        static clsBankClient GetAddNewClientObject(string AccountNumber)
        {
            return clsBankClient(enMode::AddNewMode, "", "", "", "", AccountNumber, "", 0);
        }

       
        bool Delete()
        {
            vector< clsBankClient> _vClients;
            _vClients = _LoadDataFromFileToVector("Clients.txt");
            for (clsBankClient& C : _vClients)
            {
                if (C.get_AccountNumber() == _AccountNumber)
                {

                    C._MarkForDelete = true;
                  

                    break;

                }


            }


            _SaveVectorToFile("Clients.txt", _vClients);
            *this = _GetEmptyClientObject();

            return true;


        }

        static  vector<clsBankClient> GetClientsList()
        {
            return _LoadDataFromFileToVector();
        }
       



        static double CalculateAllBalances(vector <clsBankClient> vClients)
        {
            double TotalBalances = 0;

            for (clsBankClient& C : vClients)
            {

                TotalBalances = C.AccountBalance + TotalBalances;


            }
            return TotalBalances;
        }



        void Deposit(double Amount)
        {
            _AccountBalance += Amount;
            Save();
        }

        bool Withdraw(double Amount)
        {
            if (Amount > _AccountBalance)
            {
                return false;
            }

            _AccountBalance -= Amount;

            Save();
            return true;
        }

        bool Transfer(float Amount, clsBankClient& DestinationClient)
        {
            if (Amount > AccountBalance)
            {
                return false;
            }

            Withdraw(Amount);
            DestinationClient.Deposit(Amount);
            _RegisterTransfer(Amount, DestinationClient, CurrentUser);
            return true;
        }


        static  vector <stTrnsferLogRecord> GetTransfersLogList()
        {
            vector <stTrnsferLogRecord> vTransferLogRecord;

            fstream MyFile;
            MyFile.open("TransfareRegister.txt", ios::in);//read Mode

            if (MyFile.is_open())
            {

                string Line;

                stTrnsferLogRecord TransferRecord;

                while (getline(MyFile, Line))
                {

                    TransferRecord = _ConvertTransferLogLineToRecord(Line);

                    vTransferLogRecord.push_back(TransferRecord);

                }

                MyFile.close();

            }

            return vTransferLogRecord;

        }





};













