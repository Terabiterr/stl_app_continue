#pragma once
#include <string>
#include "User.cpp"
#include <vector>
#include "UserContext.cpp"
#include <algorithm>
#include <iostream>
using namespace std;
class IUserService { //Interface
public:
	//CRUD
	virtual void create_user(User user) = 0;
	virtual void read_users() = 0;
	virtual void update_user(int id, User user) = 0;
	virtual void delete_user(int id) = 0;
	virtual User* get_user_by_id(int id) = 0;
	virtual vector<User> get_users() = 0;
	virtual User get_user_top_items();

};

class UserService : public IUserService {
private:
	UserContext _context;
public:
	UserService(UserContext context) {
		context = _context;
	}
	void create_user(User user) override {

	}
	void read_users() override {
		auto users = UserContext::get_vector_users();
		for_each(users.begin(), users.end(), [](User u) {
			cout << u.to_string() << endl;
		});
	}
	void update_user(int id, User user) override {

	}
	void delete_user(int id) override {

	}
	User* get_user_by_id(int id) override {
		auto users = UserContext::get_vector_users();
		for_each(users.begin(), users.end(), [id](User u) {
			if (u.get_id() == id) {
				return &u;
			}
			});
	}
	vector<User> get_users() override {
		return UserContext::get_vector_users();
	}
};