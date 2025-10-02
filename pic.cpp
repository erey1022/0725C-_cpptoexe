#include <iostream>
#include <vector>
class Rectangle{
public:
    double pwidth,pheight; //attribute
    Rectangle(double width,double height){ //constructor
        this->set(width,height);
    }
    void set(double width,double height){ //method 
        pwidth = width;
        pheight = height;
    }
    void print_area(){  //method 
        std::cout<<"area is "<<pwidth*pheight<<std::endl;
    }
    static int c(std::vector<int> &values){
        return values[0]*values[1];
    }

};

int main(){
    Rectangle p1(3,9),p2(5,6); //p1,p2 -> object
    std::vector<int> pa={3,9};
    std::vector<int> pb={5,6};
    p1.set(3,9);
    p1.print_area();
    p2.set(5,6);
    p2.print_area();   
    std::cout<<"area is "<<Rectangle::c(pa)<<std::endl;
    return 0;
}