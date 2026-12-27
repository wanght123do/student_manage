#pragma once
#include <vector>
#include <string>
#include "student.h"
#include "teacher.h"
class Group {
private:
	std::string name;
	int grade;
	std::vector<Student>students;
	std::vector<Teacher>teachers;
public:
    Group() = default;
    Group(std::string name, int grade);

    const std::string& get_name() const;
    int get_grade() const;

    bool set_name(const std::string& n);
    bool set_grade(int g);

    void add_student(const Student& s);
    void add_teacher(const Teacher& t);

    const std::vector<Student>& get_students() const;
    const std::vector<Teacher>& get_teachers() const;

    void print() const;

};