#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string> 
#include <vector>

int main(int argc, char* argv[]){
    std::ifstream infile;
    infile.open(argv[1]);

    if(!infile.is_open()){
        std::cout << "Error opening the file! " << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;
    std::vector<std::string> inVect;

    while(infile >> tmp){
        inVect.push_back(tmp);
    }

    for(int i = 0; i < inVect.size(); i++){
        std::cout << inVect[i] << std::endl;
    }

    infile.close();
}