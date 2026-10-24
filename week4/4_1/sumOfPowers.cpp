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

int main(){
    double x, sum = 0, invsum = 0;
    int n;

    std::cin >> x >> n;

    for(int i = 1; i<=n; i++){
        sum += mypow(x, i);
        invsum += mypow(x, -i);
    }

    std::cout << sum << std::endl;
    std::cout << invsum << std::endl;

}
