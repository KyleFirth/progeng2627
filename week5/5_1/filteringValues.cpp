#include <iostream>
#include <vector>

void inpvect(std::vector<int> &vec, int n){
    int temp;
    for(int i = 0; i < n; i++){
        std::cin >> temp;
        vec.push_back(temp);
    }
}

void filter(std::vector<int> vec, int t){
    for(int i = 0; i < vec.size(); i++){
        if(vec[i]<t){
            std::cout << vec[i] << std::endl;
        }
    }
}


int main(){
    int n, t;
    std::vector<int> vect;
    
    std::cin >> n >> t;

    inpvect(vect, n);
    filter(vect, t);


}