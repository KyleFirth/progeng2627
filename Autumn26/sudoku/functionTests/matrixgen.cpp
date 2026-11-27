#include <iostream>
int main(){
    for(int i = 0; i < 82; i++){
        std::cout << i << ", ";
    }
    std::cout << std::endl;

    for(int i = 0; i < 9; i++){
        for(int j = 0; j < 9; j++){
            std::cout << 9*i+j << ", ";
        }
        std::cout << std::endl;
    }
}