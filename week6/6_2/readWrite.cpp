#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string>

int main(){
    std::ifstream infile; 
    std::string inName;
    std::cout << "Enter the desired input file name with the extension: " << std::endl;
    std::cin >> inName;

    std::string outName;
    std::cout << "Enter the desired output file name with the extension: " << std::endl;
    std::cin >> outName;

    infile.open(inName);

    std::vector<std::string> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile >> tmp){
        v.push_back(tmp); 
        // instead of printing the values
        // as in the example above
        // first we store them in a vector
    }

    infile.close(); 

    // TODO: print the content of v in reversed order
    // onto a different text file
    std::ofstream outfile;

    outfile.open(outName);

    if(!outfile.is_open()){
        std::cout << "Error opening the output file. " << std::endl;
        return EXIT_FAILURE;
    }

    for(int i = v.size()-1; i > -1; i--){
        outfile << v[i] << std::endl;
    }

    outfile.close();

}