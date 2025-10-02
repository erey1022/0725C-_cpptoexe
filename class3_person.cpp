#include "class3.hpp"


    double math,chinese;

    Student::Student(double mscore,double cscore,bool a): number(1.2){

        this->set_chinese_grade(cscore);
        this->set_math_grade(mscore);
        if(a){
            grade(mscore,cscore);
        }
    }
    Student::Student(double mscore): number(1.2){

        std::cout<<"test "<<std::endl;
    }
    void Student::grade(double mscore,double cscore){
        this->math*=number;
        this->chinese*=number;
    }
    void Student::set_chinese_grade(double cscore){
        this->chinese=cscore*number;
    }
    void Student:: set_math_grade(double mscore){
        this->math=mscore*2;
    }
    void Student:: print_score(){  //method 
        std::cout<<"math score is "<<this->math<<std::endl;
        std::cout<<"chinese score is "<<this->chinese<<std::endl;
    }