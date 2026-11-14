#include <iostream>
#include <vector>
#include <string>
#include <cstdlib>
#include <fstream>

int search_vector(std::string s, const std::vector<std::string>& vin){
    for(int i = 0; i < vin.size()-1; i++){
        if(vin[i] == s){
            return i;
        }
    }
    return -1;
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i = 0; i < vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for(int i = 0; i < vin2.size(); i++){
        if(search_vector(vin2[i], vout) == -1){
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i = 0; i < vin1.size(); i++){
        if(search_vector(vin1[i], vin2) != -1){
            vout.push_back(vin1[i]);
        }
    }
}


int main(){
    std::ifstream infile1, infile2;
    std::string inName1, inName2;
    std::vector<std::string> maininVect1, maininVect2, unionOut, intersectOut;
    std::cout << "Enter the first desired input file name with extension, then press enter, then enter the seccond name: " << std::endl;
    std::cin >> inName1 >> inName2;


    infile1.open(inName1);
    infile2.open(inName2);

    if((!infile1.is_open())||!infile2.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    std::string tmp;

    while(infile1 >> tmp){
        maininVect1.push_back(tmp);
    }
    infile1.close();
    while(infile2 >> tmp){
        maininVect2.push_back(tmp);
    }
    infile2.close();

    union_vector(maininVect1, maininVect2, unionOut);
    intersection_vector(maininVect1, maininVect2, intersectOut);


    std::ofstream outfileUnion, outfileIntersect;

    outfileUnion.open("union.txt");
    outfileIntersect.open("intersection.txt");

    if((!outfileUnion.is_open())||(!outfileIntersect.is_open())){
        std::cout << "Error opening the output file. " << std::endl;
        return EXIT_FAILURE;
    }

    for(int i = 0; i < unionOut.size(); i++){
        outfileUnion << unionOut[i] << std::endl;
    }

    for(int i = 0; i < intersectOut.size(); i++){
        outfileIntersect << intersectOut[i] << std::endl;
    }

    outfileUnion.close();
    outfileIntersect.close();

}