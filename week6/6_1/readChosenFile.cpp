#include <iostream>
#include <fstream>
#include <cstdlib>
#include <string>
// cstdlib header needed for EXIT_FAILURE

int main(){
    std::ifstream infile; 
    std::string name;
    std::cout << "Enter the name of the desired file to be opened, but don't enter the .txt extension: " << std::endl;
    std::cin >> name;
    name += ".txt";
    
    infile.open(name);

    if(!infile.is_open()){ // note the !: "if the file is not open"...
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
        // ...after we print an error message
        // we use the return to terminate function main
        // with code EXIT_FAILURE that represents something going wrong

    }

    // if the return is executed above (because the program enters the if)
    // then the following lines are not executed

    // the following lines are the same as in the corresponding example above

    double tmp;

    while(infile >> tmp){
        std::cout << tmp << std::endl;
    }

    infile.close();
}