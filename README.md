# Bank Management System (OOP)

A Windows console bank management system written in C++20. It demonstrates client and user management, banking transactions, currency conversion, and text-file persistence.

## Download and run

1. Download the repository as a ZIP and extract the archive.
2. Open `OOP Bank Project.sln` from the extracted repository root.
3. Use Visual Studio 2022 with the **Desktop development with C++** workload and the Windows 10/11 SDK installed.
4. Select **x64** and **Debug** or **Release**, then choose **Build > Build Solution**.
5. Start the `OOP Bank Project` target with **Debug > Start Without Debugging** (Ctrl+F5).

The solution and project files are both in the repository root, so the solution opens correctly from the extracted ZIP. The project uses the Visual Studio v143 toolset and C++20. No separate libraries or package downloads are required.

## Repository layout

- `OOP Bank Project.sln` — Visual Studio solution.
- `OOP Bank Project.vcxproj` — C++ console application project.
- `OOP Bank Project.cpp`, `clsUpdateClientScreen.cpp` — application source files.
- `*.h` — application classes and screens.
- `Clients.txt`, `Currencies.txt`, `Users.txt`, `LoginRegister.txt`, `TransfareRegister.txt` — text-file data used by the application.

Keep the text data files beside the project when running so relative file paths resolve. The application may update these files as you use it. Make a backup before experimenting with the sample data.

## Notes

This is an educational sample, not banking software. It stores data in plain text and the password obfuscation is not secure. Do not use real customer, account, or password data.

## Author

Albaraa Gharaibeh — [@Albara2005](https://github.com/Albara2005)
