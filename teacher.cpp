#include "teacher.h"
#include <iostream>
Teacher::Teacher(std::string n, std::string s, std::string i) {
	name = n;
	subject = s;
	id = i;
}
const std::string& Teacher::get_name() const {
	return name;
}
const std::string& Teacher::get_subject() const {
	return subject;
}
const std::string& Teacher::get_id() const {
	return id;
}

bool Teacher::set_name(const std::string& n) {
	if (n.empty()) {
		return false;
	}
	name = n;
	return true;
}
bool Teacher::set_subject(const std::string& s) {
	if (s.empty()) {
		return false;
	}
	subject = s;
	return true;
}

void Teacher::print() const {
	std::cout << "----------Teacher Information----------\n";
	std::cout << "Name: " << name << '\n';
	std::cout << "Subject: " << subject << '\n';
	std::cout << "Id: " << id << '\n';
}