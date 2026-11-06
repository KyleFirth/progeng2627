#include <iostream>
#include <vector>

void filter_v(const std::vector<double>& vin, double t, std::vector<double>& vout){
    for(int i = 0; i < vin.size(); i++){
        if(vin[i]<t){
            vout.push_back(vin[i]);
        }
    }
}



int main(){
    std::vector<double> in, out;
    double f;

    in = {2,9,4,3,2,9,7,8,3};
    f = 7;
    filter_v(in, f, out);

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << std::endl;
    }
        
}