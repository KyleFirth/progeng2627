#include <iostream>
#include <vector>

// maybe not the most efficient way:
double sum_vector(std::vector<double> vin){

    double sum = 0;

    for(int i = 0; i < vin.size(); i++){
        sum = sum + vin[i];
    }

    return sum;

}

int main(){
    std::vector<double> v;
    int elements, temp;
    std::cout << "How many elements to input? " << std::endl;
    std::cin >> elements, temp;

    for(int i = 0; i < elements; i++){
        std::cout << "Enter the next element: " << std::endl;
        std::cin >> temp;
        v.push_back(temp);
    }

    std::cout << "the sum is: " << sum_vector(v) << std::endl;

}