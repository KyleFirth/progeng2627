#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <string>

void inpSearch(std::string termFileName, std::vector<std::string>& termVector){
    std::ifstream termFile;
    termFile.open(termFileName);
    if(!termFile.is_open()){
        std::cout << "Error opening termFile. " << std::endl;
        return;
    }

    std::string tmp;

    while(termFile >> tmp){
        termVector.push_back(tmp);
    }

    termFile.close();
}

void resultsVectorInitialise(const std::vector<std::string>& termVector, std::vector<int>& resultsVector){
    for(int i = 0; i < termVector.size(); i++){
        resultsVector.push_back(0);
    }
}

void countWords(std::string searchFileName, const std::vector<std::string>& termVector, std::vector<int>& resultsVector){
    std::ifstream searchFile;
    searchFile.open(searchFileName);
    if(!searchFile.is_open()){
        std::cout << "Error opening searchFile. " << std::endl;
        return;
    }

    std::string tmp;

    while(searchFile >> tmp){
        for(int i = 0; i < termVector.size(); i ++){
            if(tmp == termVector[i]){
                resultsVector[i]+=1;
            }
        }
    }
}

void writeOutputToFile(std::string resultsFileName, const std::vector<std::string>& termVector, const std::vector<int>& resultsVector){
    std::ofstream resultsFile;
    resultsFile.open(resultsFileName);
    if(!resultsFile.is_open()){
        std::cout << "Failed to open resultsFile. " << std::endl;
        return;
    }
    for(int i = 0; i < termVector.size(); i++){
        resultsFile << termVector[i] << ": " << resultsVector[i] << std::endl;
    }
    resultsFile.close();
}

int main(){
    std::string termFileName = "termFile.txt", searchFileName = "searchFile.txt", resultsFileName = "resultsFile.txt";
    std::vector<std::string> termVector;
    std::vector<int> resultsVector;

    inpSearch(termFileName, termVector);
    resultsVectorInitialise(termVector, resultsVector);
    countWords(searchFileName, termVector, resultsVector);
    writeOutputToFile(resultsFileName, termVector, resultsVector);

}