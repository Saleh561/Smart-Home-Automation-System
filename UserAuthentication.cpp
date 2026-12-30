#include "UserAuthentication.h"
UserAuthentication::UserAuthentication(string u, string p, string r)
{
	username = u;
	password = p;
	role = r;
}
bool UserAuthentication::login(string u, string p)
{
	return (username == u && password == p);
}
string UserAuthentication::getRole()
{
	return role;
}