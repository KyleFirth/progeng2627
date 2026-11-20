#include <iostream>
#include <vector>

void kthCatalan(std::vector<unsigned long>& inpVect){
    unsigned long sum = 0;
    for(int i = 0; i < inpVect.size(); i++){
        sum += inpVect[i] * inpVect[inpVect.size()-i-1];
    }
    inpVect.push_back(sum);
}

std::vector<unsigned long> catalan_numbers(int n){
    std::vector<unsigned long> c = {1};
    for(int i = 0; i < n; i++){
        kthCatalan(c);
    }
    return c;
}

int main(){
    int n;

    std::cout << "Enter n: ";
    std::cin >> n;

    std::vector<unsigned long> numbers = catalan_numbers(n);

    for (int i = 0; i < numbers.size(); i++) {
        std::cout << "C" << i << " = " << numbers[i] << std::endl;
    }

    return 0;
}