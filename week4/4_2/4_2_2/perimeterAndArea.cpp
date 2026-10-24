#include <iostream>

void perimeterAndArea(double s1, double s2, double& area, double& perimeter){

    area = s1 * s2;

    perimeter = 2 * s1 + 2 * s2;

}

int main(){

    double a, p;

    perimeterAndArea(1, 1, a, p);
    std::cout << (a==1&&p==4) << std::endl;

    perimeterAndArea(2, 1, a, p);
    std::cout << (a==2&&p==6) << std::endl;

    perimeterAndArea(2, 4.5, a, p);
    std::cout << (a==9&&p==13) << std::endl;

}