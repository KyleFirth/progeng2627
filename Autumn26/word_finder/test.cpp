#include <iostream>
#include <string>
#include <vector>

int main(){
    std::vector<std::string> a = {"Hi", "Hello"}, b = {"Hi", "Hello"};
    if(a == b){
        std::cout << "Match" << std::endl;
    }
    if(a[0] == b[0]){
        std::cout << "Match" << std::endl;
    }
    if(a[0][1] == b[0][1]){
        std::cout << "Match" << std::endl;
        std::cout << a[0][1] << ", " << b[0][1] << std::endl;
    }
    if(a[1][3] == b[1][3]){
        std::cout << "Match" << std::endl;
        std::cout << a[1][3] << ", " << b[1][3] << std::endl;
    }
}