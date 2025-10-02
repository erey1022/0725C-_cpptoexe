#include <iostream>
#include <chrono>
#include <vector>
class Test{
    public:
        static int add(int a, int b){
            return a + b;
        }
        static int sub(int a, int b){
            return a - b;
        }
        static bool a(int *values, int size){
            if(size<1){
                return false;
            }
            for (int i=1;i<size;i++){
                values[i] = values[i-1]+values[i];
            }
            return true;
        }
        static bool b(std::vector<int> *values){
            //if ( (*values).size()<1){
            if (values->size()<1){
                return false;
            }
            for (int i = 0; i < values->size(); i++){
                (*values)[i] = (*values)[i-1]+(*values)[i];
            }
            return true;    
        }                
        static bool c(std::vector<int> &values){
            if ( values.size()<1){
                return false;
            }
            for (int i = 0; i < values.size(); i++){
                values[i] = values[i-1]+values[i];
            }
            return true;  
        }       
};

int main(){
    int x =Test::add(2,3);
    int a[5]={12,56,85,45,55};
    std::cout<<"x is "<<x<<std::endl;
    std::vector<int> b={12,56,85,45,55};
    Test::a(a,5);
    Test::b(&b);
    Test::c(b);
    for(int i=0;i<5;i++){
        std::cout << a[i] << " "<<std::endl;
    }   
        
    return 0;
}
