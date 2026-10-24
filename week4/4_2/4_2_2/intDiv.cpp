#include <iostream>

bool intDiv(int a, int b, int& div, int& rem){
    int tempDiv = a;
    
    if(b == 0){
        return false;
    }
    else{
        int t = 0;
        while(tempDiv-b>=0){
            tempDiv = tempDiv - b;
            t += 1;
        }
        div = t;
        rem = tempDiv;
        return true;
    }
}

int main(){
    int rem, div;
    for(int i = 1; i < 100; i++){
        for(int j = 1; j < 100; j++){
            intDiv(i, j, div, rem);
            std::cout << (div == i/j) << ";" << (rem == i%j) << std::endl;
        }
    }

}