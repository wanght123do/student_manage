#pragma once
#include <string>
class Homework {//未启用
private:
	std::string name;
	std::string subject;
	int state;//0没交1交2请假3其他原因
	std::string reason;//仅当state为3时启用，其余为nothing
public:
	Homework(std::string name, std::string subject, int state);
	Homework(std::string name, std::string subject, int state, std::string reason);
};