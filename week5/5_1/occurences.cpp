#include <iostream>
#include <vector>

void inpvect(std::vector<int> &vec, int n){
    int temp;
    for(int i = 0; i < n; i++){
        std::cout << "Please enter a number: " << std::endl;
        std::cin >> temp;
        vec.push_back(temp);
    }
}

int occurences(std::vector<int> vec, int s){
    int occurences = 0;
    for(int i = 0; i < vec.size(); i++){
        if(vec[i] == s){
            occurences +=1;
        }
    }
    return occurences;
}

int main(){
    int n, s;
    std::vector<int> vect;

    std::cin >> n >> s;

    inpvect(vect, n);

    std::cout << "There are " << occurences(vect, s) << " occurences of the number " << s << " in the vector. " << std::endl;

}