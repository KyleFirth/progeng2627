#include <iostream> 
#include <fstream>
#include <cstdlib>

int main(){
    std::ofstream outfile;

    outfile.open("output.yaml");

    if(!outfile.is_open()){
        std::cout << "Error opening the file. " << std::endl;
        return EXIT_FAILURE;
    }

    outfile << "Hello world" << std::endl;

    outfile.close();
}