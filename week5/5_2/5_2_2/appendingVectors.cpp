#include <iostream>
#include <vector>

void append_vectors(const std::vector<int>& vin1, const std::vector<int>& vin2, std::vector<int>& vout){
    for(int i = 0; i < vin1.size(); i++){
        vout.push_back(vin1[i]);
    }
    for(int i = 0; i < vin2.size(); i++){
        vout.push_back(vin2[i]);
    }
}

int main(){
    std::vector<int> in1, in2, out;

    in1 = {1,5,2,3,4};
    in2 = {8, 8, 9, 0, 9};
    append_vectors(in1, in2, out);

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << std::endl;
    }
}