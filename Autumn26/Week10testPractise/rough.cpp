#include <iostream>
#include <cstdlib>

int main(int argc, char* argv[]){
    if(argc != 3){
        return EXIT_FAILURE;
    }
    for(int i = 0; i < argc; i++){
        std::cout << argv[i] << std::endl;
    }
}