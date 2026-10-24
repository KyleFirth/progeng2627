#include <iostream>

void myswap(double& a, double& b){
    double tmp;
    tmp = a;
    a = b;
    b = tmp;

}

void sortTwoNumbers(double&n1, double&n2, double&n3){
    if(n1>n2){
        myswap(n1, n2);
        if(n2>n3){
            myswap(n2, n3);
            if(n1>n2){
                myswap(n1, n2);
            }
        }
    }
    else if(n1>n3){
        myswap(n1, n3);
        if(n1>n2){
            myswap(n1, n2);
        }
        else if(n2>n3){
            myswap(n2, n3);
        }
    }
    else if(n2>n3){
        myswap(n2, n3);

    }
}

int main(){
    double q = 3, w = 2, e = 1;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;

    q = 3, w = 1, e = 2;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;

    q = 1, w = 2, e = 3;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;

    q = 1, w = 3, e = 2;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;

    q = 2, w = 3, e = 1;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;

    q = 2, w = 1, e = 3;
    sortTwoNumbers(q, w, e);
    std::cout << q << " " << w << " " << e << std::endl;
}