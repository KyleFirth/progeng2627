#include <iostream>
#include <string>
#include <vector>

// for std::pair
#include <utility>

std::string char_to_string(char c){
    std::string s;
    s.push_back(c);
    return s;
}

std::string removeSpaces(std::string s){
    std::string r = ""; //this is the string we return
    for(int i = 0; i < s.size(); i++){
        if(char_to_string(s[i]) != " "){
            r.push_back(s[i]);
        }
    }
    //std::cout << r << std::endl;
    return r;
}

bool is_palindrome(std::string s){
    
    std::string n = removeSpaces(s); //we remove the spaces, to create a new string n which we can more easily check. 

    if(n.size()%2 == 0){ // if even
        for(int i = 0; i <= ((n.size())/2); i++){
            //std::cout << n[i] << n[n.size()-i-1] << std::endl;
            if(n[i] != n[n.size()-i-1]){

                return false;
            }
        }
    }
    else{ // if odd
        for(int i = 0; i <= ((n.size())/2); i++){
            //std::cout << n[i] << n[n.size()-i-1] << std::endl;
            if(n[i] != n[n.size()-i-1]){
                return false;
            }
        }
    }

    return true;
}

int main(){

    std::vector<std::pair<std::string, bool>> test_cases = 
    {
        {"a man a plan a canal panama", true}, 
        {"a man plan a canal panama", false},
        {"a toyota", true},
        {"never odd or even", true},
        {"never even or odd", false}
    };

    for(int i = 0; i < test_cases.size(); i++){
        // each variable of type std::pair has two fields called first and second

        bool test = is_palindrome(test_cases[i].first);

        if(test == test_cases[i].second){
            std::cout << "passed" << std::endl;
        }
        else{
            std::cout << "FAILED" << std::endl;
            std::cout << test_cases[i].first << std::endl;
            std::cout << "expected: " << test_cases[i].second << std::endl;
            std::cout << "got: " << test << std::endl;
        }
    }
}