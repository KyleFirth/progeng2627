#include <iostream>
#include <vector>
#include <cmath>

int search_vector(int n, const std::vector<int>& vin){
    int index;
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == n){
            index = i;
            return i;
        }
    }
    return -1;
}

int main(){
    std::vector<int> v;
    int n = 0;
    std::cout << "1 = " << abs(0-search_vector(n, v)) << std::endl;
    n = -1;
    v = {1,2,5,4,-1};
    std::cout << "4 = " << abs(0-search_vector(n, v)) << std::endl;
    n = 13;
    v = {1,2,5,4,-1};
    std::cout << "1 = " << abs(0-search_vector(n, v)) << std::endl;
    v = {1,2,5,4,-1, 13, 13};
    std::cout << "5 = " << abs(0-search_vector(n, v)) << std::endl;
}