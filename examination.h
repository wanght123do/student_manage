#pragma once
#include <string>
class Exam {
private:
	std::string exam_name;
    double chinese;      // 语文
    double maths;        // 数学
    double english;      // 英语
    double biology;      // 生物
    double geography;    // 地理
    double chemistry;    // 化学
    double physics;      // 物理
    double history;      // 历史
    double politics;     // 政治
public:
    Exam();
    Exam(std::string exam_name, double chinese, double maths,
        double english, double biology, double geography,
        double chemistry, double physics, double history,
        double politics);

    bool set_subject_score(const std::string& subject, double score);
    double get_subject_score(const std::string& subject)const;

    const std::string& get_exam_name()const;

    double get_total()const;
    double get_average()const;

    void print_exam()const;
};