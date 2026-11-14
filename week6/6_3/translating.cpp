#include <iostream>
#include <vector>
#include <fstream>
#include <string>

int search_vector(std::string term, const std::vector<std::string>& vin){
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == term){
            return i;
        }
    }
    return -1;
}

void msgRead(std::string msgFileName, std::vector<std::string>& msgVector){
    std::ifstream msgFile;
    msgFile.open(msgFileName);
    if(!msgFile.is_open()){
        std::cout << "Failed to open msgFile. " << std::endl;
        return;
    }
    std::string tmp;

    while(msgFile >> tmp){
        msgVector.push_back(tmp);
    }

    msgFile.close();
}

void falseMeaningRead(std::string meaningFileName, std::vector<std::string>& falseMeaningVector){
    std::ifstream meaningFile;
    meaningFile.open(meaningFileName);
    if(!meaningFile.is_open()){
        std::cout << "Failed to open meaningFile. " << std::endl;
        return;
    }

    std::string tmp;
    int n = 2;
    while(meaningFile >> tmp){
        if(n%2 == 0){
            falseMeaningVector.push_back(tmp);
        }
        n +=1;
    }

    meaningFile.close();
}

void trueMeaningRead(std::string meaningFileName, std::vector<std::string>& trueMeaningVector){
    std::ifstream meaningFile;
    meaningFile.open(meaningFileName);
    if(!meaningFile.is_open()){
        std::cout << "Failed to open meaningFile. " << std::endl;
        return;
    }

    std::string tmp;
    int n = 1;
    while(meaningFile >> tmp){
        if(n%2 == 0){
            trueMeaningVector.push_back(tmp);
        }
        n +=1;
    }

    meaningFile.close();

}

void translate(const std::vector<std::string>& msgVector, const std::vector<std::string>& trueMeaningVector, const std::vector<std::string>& falseMeaningVector, std::vector<std::string>& translVector){
    int index;
    
    for(int i = 0; i < msgVector.size(); i++){
        index = search_vector(msgVector[i], falseMeaningVector);
        if(index == -1){
            translVector.push_back(msgVector[i]);
        }
        else{
            translVector.push_back(trueMeaningVector[index]);
        }
    }
}

void outputWrite(std::string outputFileName, const std::vector<std::string> translVector){
    std::ofstream outputFile;
    outputFile.open(outputFileName);
    if(!outputFile.is_open()){
        std::cout << "Failed to open outputFile. " << std::endl;
        return;
    }

    for(int i = 0; i < translVector.size(); i++){
        outputFile << translVector[i] << " ";
    }
    outputFile << std::endl;

    outputFile.close();

}

void printVect(const std::vector<std::string>& v){
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ",";
    }
    std::cout << std::endl;
}

int main(){
    std::string msgFileName = "msg.txt", meaningFileName = "meanings.txt", outputFileName = "newMsg.txt";
    std::vector<std::string> msgVector, falseMeaningVector, trueMeaningVector, translVector;

    msgRead(msgFileName, msgVector);

    //printVect(msgVector);

    falseMeaningRead(meaningFileName, falseMeaningVector);

    //printVect(falseMeaningVector);

    trueMeaningRead(meaningFileName, trueMeaningVector);

    //printVect(trueMeaningVector);

    translate(msgVector, trueMeaningVector, falseMeaningVector, translVector);
    outputWrite(outputFileName, translVector);

}
