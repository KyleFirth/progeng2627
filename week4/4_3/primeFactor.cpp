#include <iostream>

int smallest_factor(int n){
    for(int cf = 2; cf < n; cf++){

        if( (n % cf) == 0){ // n can be divided by cf...

            return cf;
            //...it means we have found a factor!
        }

    }
    return 0;
}

int main(){
    int i = 0;

    while(i>=0){
        std::cin >> i;
        std::cout << smallest_factor(i) << std::endl;
    }
}