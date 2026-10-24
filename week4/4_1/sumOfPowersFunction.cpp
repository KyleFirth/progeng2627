#include <iostream>
#include <cmath>

double mypow(double base, int exp){
    double result = 1, invresult = 1;
    if(exp>=0){
        for(int i = 0; i<exp; i++){
            result = result*base;
        }
        return result;
    }
    else{
        for(int i = 0; i<-exp; i++){
            result = result*base;
        }
        invresult = 1/result;
        return invresult;
    }
}

double sumOfPowers(double base, int extent){
    double sum = 0, invsum = 0;

    for(int i = 1; i<=extent; i++){
        sum += mypow(base, i);
    }
    return sum;

}

int main(){
    std::cout << (sumOfPowers(2, 3) == 14) << std::endl;
    std::cout << (sumOfPowers(2, 4) == 30) << std::endl;

}
