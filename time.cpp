#include <iostream>
#include <chrono>

int main(){
    auto start =std::chrono::high_resolution_clock::now();
    for (int i=0;i<1000000;i++){
        std::cout<<"hello";
    }
    auto end =std::chrono::high_resolution_clock::now();
    std::chrono::duration<double>duration = end - start;
    std::cout<<"time is"<<duration.count()<<"second\n";
    return 0;

}