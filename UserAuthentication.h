#ifndef USERAUTHENTICATION_H
#define USERAUTHENTICATION_H
#include<iostream>
using namespace std;
class UserAuthentication
{
private:
	string username;
	string password;
	string role;
public:
	UserAuthentication(string u, string p, string r);
	bool login(string u, string p);
	string getRole();
};
#endif