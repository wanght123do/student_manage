#pragma once
#include <string>

class Teacher {
private:
    std::string name;
    std::string subject;
    std::string id;

public:
    Teacher() = default;
    Teacher(std::string name, std::string subject, std::string id);

    const std::string& get_name() const;
    const std::string& get_subject() const;
    const std::string& get_id() const;

    bool set_name(const std::string& n);
    bool set_subject(const std::string& s);

    void print() const;
};