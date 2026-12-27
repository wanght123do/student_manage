#pragma once
#include <string>
#include <vector>
#include "examination.h"
class Student {
private:
	std::string name;
	std::string id;
	std::string group;
	int age;
	std::vector<Exam>exams;
public:
	Student() = default;
	Student(std::string n, std::string i, std::string g, int a);

	const std::string& get_id() const;
	const std::string& get_name() const;
	const std::string& get_group() const;
	int get_age()const;

	bool set_name(const std::string& n);
	bool set_group(const std::string& g);
	bool set_age(int a);

	void add_exam(const Exam& exam);
	const std::vector<Exam>& get_exams() const;

	void print() const;
	void print_exams() const;
};