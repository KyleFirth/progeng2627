#include <iostream>
#include <vector>
#include <cstdlib>
#include <fstream>

std::string charToString(char c){
    std::string s;
    s.push_back(c);
    return s;
}

void kthCatalan(std::vector<unsigned long>& inpVect){
    unsigned long sum = 0;
    for(int i = 0; i < inpVect.size(); i++){
        sum += inpVect[i] * inpVect[inpVect.size()-i-1];
    }
    inpVect.push_back(sum);
}

std::vector<unsigned long> catalan_numbers(int n){
    std::vector<unsigned long> c = {1};
    for(int i = 0; i < n; i++){
        kthCatalan(c);
    }
    return c;
}

void readFile(std::string fileName, std::vector<std::string>& fileVector){
    std::ifstream inpFile;

    inpFile.open(fileName);

    if(!inpFile.is_open()){
        std::cout << "Failed to open file. " << std::endl;
        return;
    }

    fileVector = {};
    std::string temp;

    while(inpFile >> temp){
        fileVector.push_back(temp);
    }

    inpFile.close();
}

void countExpressions(const std::vector<std::string>& fileVector, std::vector<int>& expressionCountVector){
    expressionCountVector = {};
    std::string tmp;
    int count;
    for(int i = 0; i < fileVector.size(); i++){
        count = 0;
        tmp = fileVector[i];
        for(int j = 0; j < tmp.size(); j++){
            if((charToString(tmp[j]) == "+")||(charToString(tmp[j]) == "-")||(charToString(tmp[j]) == "*")||(charToString(tmp[j]) == "/")){
                count += 1;
            }
        }
        expressionCountVector.push_back(count);
    }
}

void writeFile(){

}


int main(){

}

