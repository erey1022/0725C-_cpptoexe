#include <iostream>
#include <cmath>
#ifndef  PERSON
#define  PERSON
class Student{
private:
    double math,chinese;
    const double number;
public:
    Student(double mscore,double cscore,bool a);
    Student(double mscore);
    void grade(double mscore,double cscore);
    void set_chinese_grade(double cscore);
    void set_math_grade(double mscore);
    void print_score();
};
#endif