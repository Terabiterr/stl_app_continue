#include <iostream>
#include "UsersService.cpp"
#include "UserContext.cpp"
using namespace std;

int main()
{
	UserService us(*new UserContext());
	us.read_users();
	return 0;
}