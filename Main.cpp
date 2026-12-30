
#include<iostream>
using namespace std;
#include "UserAuthentication.h"
#include"menu.h"
int main() {
	char choice;
	do
	{
		cout << "=================" << endl;
		cout << "    LOGIN MENU" << endl;
		cout << "=================" << endl;
		cout << "1. Admin Login" << endl;
		cout << "2. User Login" << endl;
		cout << "3. Guest Login" << endl;
		cout << "4. Exit" << endl;
		cout << "Enter Choice: ";
		cin >> choice;
		string id, pass;
		UserAuthentication admin("admin", "1234", "admin");
		UserAuthentication user("user", "1111", "user");
		UserAuthentication guest("guest", "0000", "guest");
		cout << "Enter ID: ";
		cin >> id;
		cout << "Enter Password: ";
		cin >> pass;
		if (admin.login(id, pass) && choice == '1')
		{
			cout << "Admin Login Successful" << endl;
			AdminMenu();
		}
		else if (user.login(id, pass) && choice == '2')
		{
			cout << "User Login Successful" << endl;
			ownerMenu();
		}
		else if (guest.login(id, pass) && choice == '3')
		{
			cout << "Guest Login Successful" << endl;
			GuestMenu();
		}
		else if(choice=='4')
		{
			cout << "Good Bye";
			return 0;
		}
		else
		{
			cout << "Invalid Login" << endl;
			
		}
	} while (choice != 4);
}