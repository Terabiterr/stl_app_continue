#pragma once
#include <string>
#include <sstream>
using namespace std;

class Item {
private:
	int id;
	string item_name;
public:
	//constructors
	Item(int id, string item_name) : id{id}, item_name{item_name} {}
	//getters and setters
	void set_id(int id) { this->id = id; }
	void set_item_name(string item_name) { this->item_name = item_name; }
	//methods
	string to_string() {
		stringstream ss;
		ss
			<< "id: " << id
			<< ", item_name: " << item_name << endl;
		return ss.str();
	}
};