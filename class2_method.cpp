#include <iostream>
class Person{
private:
    int personHp; //attribute
public:
    Person(int hp){
        this->set_hp(hp);
    }

    void set_hp(int hp){ //method 
        this -> personHp = hp;
    }
    void print_hp(){  //method 
        std::cout<<"hp is "<<this->personHp<<std::endl;
    }
    ~Person(){
        std::cout<<"deconstructor!\n ";
    }
};

int main(){
    // Person p1,p2; //p1,p2 -> object
    Person p1(30);
    Person p2(10);
    p1.set_hp(30);
    
    p1.print_hp();
    p2.set_hp(10);
    p2.print_hp();
    p1.print_hp();
    return 0;
}