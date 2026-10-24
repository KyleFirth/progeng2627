#include <iostream>

double max(double a, double b, double c){
    if(a>b){
        if(a>c){
            return a;
        }
        else{
            return c;
        }      
    }
    else{
        return b;
    }
}

int main(){

    std::cout << (max(5, 7, 4) == 7);
    std::cout << (max(5,3, 4) == 5);
    std::cout << (max(1, 1000, 99) == 1000);
    std::cout << (max(14, 7, 34) == 34);
    std::cout << (max(5, 5, 5) == 5);
}