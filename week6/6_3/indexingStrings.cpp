#include <iostream>

int main(){
    std::string s, n;
    std::cin >> s;

    // std::string variables can be indexed character by character
    for(int i = 0; i < s.size(); i++){
        std::cout << s[i] << std::endl;
        n.push_back(s[(0,i)]);
        std::cout << n << std::endl;
    }

}