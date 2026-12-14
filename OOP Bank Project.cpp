#include <iostream>
#include "clsLoginScreen.h"         
//#include "clsMainScreen.h"         

using namespace std;
//const string clsBankClient::_ClientFile = "Clients.txt";



int main()
{
    system("color 3");
    while (true)
    {

        if (!clsLoginScreen::ShowLoginScreen())
        {
            break;
        }





        system("pause>0");

        return 0;

    }

}

 


//0 = Black       8 = Gray
//1 = Blue        9 = Light Blue
//2 = Green       A = Light Green
//3 = Aqua        B = Light Aqua
//4 = Red         C = Light Red
//5 = Purple      D = Light Purple
//6 = Yellow      E = Light Yellow
//7 = White       F = Bright White


//int main()
//{
//
//    clsBankClient Client1 = clsBankClient::Find("A101");
//    if (!Client1.IsEmpty())
//    {
//        cout << "\nClient Found :-)\n";
//    }
//    else
//    {
//        cout << "\nClient Was not Found :-(\n";
//    }
//
//    Client1.Print();
//
//    clsBankClient Client2 = clsBankClient::Find("A5504", "1234");
//    if (!Client2.IsEmpty())
//    {
//        cout << "\nClient Found :-)\n";
//    }
//    else
//    {
//        cout << "\nClient Was not Found :-(\n";
//    }
//
//    Client2.Print();
//
//
//    cout << "\nIs Client Exist? " << clsBankClient::IsClientExist("A101");
//    cout << endl;
//
//    system("color B");
//}

