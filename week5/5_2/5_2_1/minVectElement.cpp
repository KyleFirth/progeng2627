#include <iostream>
#include <vector>
#include <cmath>

int min_vector_element(const std::vector<double>& vin){
    int currentMin, currentMinIndex = -1;
    if(vin.size() > 0){
        currentMin = vin[0];
        currentMinIndex = 0;
    }

    for(int i = 0; i < vin.size(); i++){
        if(vin[i]<currentMin){
            currentMin = vin[i];
            currentMinIndex = i;
        }
    }
    return currentMinIndex;
}

int main(){
    std::vector<double> v;
    std::cout << "1 = " << abs(0-min_vector_element(v)) << std::endl;
    v = {-9, -8.99, -2.25, 3, 4.22};
    std::cout << "0 = " << abs(0-min_vector_element(v)) << std::endl;
    v = {-2, -8.99, -2.25, 3, 4.22};
    std::cout << "0 = " << abs(1-min_vector_element(v)) << std::endl;
}