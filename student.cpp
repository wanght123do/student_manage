#include "student.h"
#include <iostream>

Student::Student(std::string n, std::string i, std::string g, int a) {
    name = n;
    id = i;
    group = g;
    age = a;
}

const std::string& Student::get_id() const {
    return id;
}

const std::string& Student::get_name() const {
    return name;
}

const std::string& Student::get_group() const {
    return group;
}

int Student::get_age() const {
    return age;
}

bool Student::set_name(const std::string& n) {
    if (n.empty()) return false;
    name = n;
    return true;
}

bool Student::set_group(const std::string& g) {
    if (g.empty()) return false;
    group = g;
    return true;
}

bool Student::set_age(int a) {
    if (a < 0) return false;
    age = a;
    return true;
}

void Student::add_exam(const Exam& exam) {
    exams.push_back(exam);
}

const std::vector<Exam>& Student::get_exams() const {
    return exams;
}

void Student::print() const {
    std::cout << "----------Student Information----------\n";
    std::cout << "Name: " << name << '\n';
    std::cout << "Group: " << group << '\n';
    std::cout << "Id: " << id << '\n';
    std::cout << "Age: " << age << '\n';
}

void Student::print_exams() const {
    if (exams.empty()) {
        std::cout << "No exam records.\n";
        return;
    }
    for (const auto& exam : exams) {
        exam.print_exam();
        std::cout << '\n';
    }
}