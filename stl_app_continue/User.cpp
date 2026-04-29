#pragma once
#include <string>
#include <sstream>
#include <list>
#include "Item.cpp"
#include <initializer_list>
using namespace std;

class User {
private:
	//properties
	int id;
	string name;
	string email;
	list<Item> items;
public:
	User(initializer_list<Item> list) {
		for (auto& item : list) {
			items.push_back(item);
		}
		id = 0;
		name = "default_name";
		email = "default_email@example.step";
	}
	//constructors
	User(int id, string name, string email, list<Item> items)
		: id{ id }, name{ name }, email{ email }, items{ items } {}
	//getters and setters
	void set_id(int id) { this->id = id; }
	void set_name(string) { this->name = name; }
	void set_email(string email) { this->email = email; }
	int get_id() { return id; }
	string get_name() { return name; }
	string get_email() { return email; }
	void set_items(list<Item> items) { this->items = items; }
	list<Item> get_items() { return items; }
	//methods
	string to_string() {
		stringstream ss;
		ss
			<< "id: "
			<< id << ", name: "
			<< name << ", e-mail: "
			<< email << endl;
		return ss.str();
	}
};