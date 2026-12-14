#pragma once
#include <iostream>   // Include iostream for input/output operations.
#include "clsScreen.h"
#include "clsUser.h"
#include "clsMainScreen.h"         
#include "Global.h"         

class clsLoginScreen :protected clsScreen
{
private:

   /* static  bool _Login()
    {
        bool LoginFaild = false;

        string Username, Password;
        short FaildLoginCount = 0;

        do
        {

            if (LoginFaild)
            {
                FaildLoginCount++;

                cout << "\nInvlaid Username/Password!\n\n";
                cout << "\nYou have " << (3 - FaildLoginCount + 1)
                    << " Trial(s) to login.\n\n";
            }

            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);
            //CurrentUser = clsUser::Find(Username);

            LoginFaild = CurrentUser.IsEmpty();
            if (FaildLoginCount == 3)
            {
                
                cout << "your account had been locked  after " 
                    << FaildLoginCount << " ! " << endl;

                return false;
                ;

            }
           
        } while (LoginFaild);
        CurrentUser.RegisterLogIn();

        clsMainScreen::ShowMainMenue();
        return true;

    }

    */

    //static void _Login()
    //{
    //    bool check = true;
    //    string username;
    //    string pincode;
    //    while (check)
    //    {
    //        cout << "plaese enter your username : \n";
    //        cin >> username;
    //        cout << "plaese enter your Pin code : \n";
    //        cin >> pincode;
    //        if (!clsUser::IsUserExist(username))
    //        {
    //            cout << "invalid username/password  \n";
    //            check = true;   // استمر في الloop
    //        }
    //        else
    //        {
    //            cout << "\n valid User  \n";
    //            check = false;  // ✅ لما ينجح اللوقين، وقف الloop
    //        }
    //    }
    //    clsMainScreen::ShowMainMenue();
    //}
    static bool _Login()
    {
        bool LoginFaild = false;
        string Username, Password;
        short FaildLoginCount = 0;

        do
        {
            if (LoginFaild)
            {
                FaildLoginCount++;

                if (FaildLoginCount == 3)
                {
                    cout << "\nYour account has been locked after "
                        << FaildLoginCount << " failed attempts!\n";
                    return false;
                }

                cout << "\nInvalid Username/Password!\n\n";
                cout << "\nYou have " << (3 - FaildLoginCount) << " Trial(s) left to login.\n\n";
            }

            cout << "Enter Username? ";
            cin >> Username;
            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);
            LoginFaild = CurrentUser.IsEmpty();

        } while (LoginFaild);

        CurrentUser.RegisterLogIn();
        clsMainScreen::ShowMainMenue();
        return true;
    }


public:


    static bool ShowLoginScreen()
    {
        system("cls");

        _DrawScreenHeader("\t  Login Screen");
       
        return  _Login();
        

    }




};




/*static  void _Login()
    {
        bool LoginFaild = false;

        string Username, Password;
        do
        {

            if (LoginFaild)
            {
                cout << "\nInvlaid Username/Password!\n\n";
            }

            cout << "Enter Username? ";
            cin >> Username;

            cout << "Enter Password? ";
            cin >> Password;

            CurrentUser = clsUser::Find(Username, Password);

            LoginFaild = CurrentUser.IsEmpty();

        } while (LoginFaild);

        clsMainScreen::ShowMainMenue();

    }

*/





/*Adli#//#Haddad#//#Adli@Gmail.com#//#8983883#//#User1#//#1234#//#-1
Jamil#//#Adli#//#Jamil@gmail.com#//#23123123#//#User2#//#1234#//#-1
Lina#//#Loay#//#Lina@gmail.com#//#1234#//#User3#//#125#//#-1
Mazem#//#Kareem#//#Mazin@gmail.com#//#898234#//#User4#//#1234#//#-1
Mohammed#//#Abu-Hadhoud#//#Msa@Gmail.com#//#838838#//#User5#//#5555#//#-1
Alia#//#Ali#//#M@gmail.com#//#09388322#//#User6#//#4323#//#-1
Rami#//#faleh#//#rf@nms,sded#//#09876567#//#User7#//#1234#//#49
*/