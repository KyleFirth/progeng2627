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

int occurences(std::vector<int> vec, std::vector<int> &indices, int s){
    int occurences = 0;
    for(int i = 0; i < vec.size(); i++){
        if(vec[i] == s){
            occurences +=1;
            indices.push_back(i);
        }
    }
    return occurences;
}

int main(){
    int n, s;
    std::vector<int> vect, ind;

    std::cin >> n >> s;

    inpvect(vect, n);

    std::cout << "There are " << occurences(vect, ind, s) << " occurences of the number " << s << " in the vector, at indexes: " << std::endl;
    
    if(ind.size() == 0){
        std::cout << "The number does not occur, so no indices to report. " << std::endl;
    }
    else{
        for(int i = 0; i < ind.size(); i++){
            std::cout << ind[i] << std::endl;
        }
    }
}