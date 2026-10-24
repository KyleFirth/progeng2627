#include <iostream>

bool leap_year(int year){
    bool ly;

    if((year%4) == 0){
        if((year%100 == 0)){
            if((year%400 == 0)){
                ly = true;
            }
            else{
                ly = false;
            }
        }
        else{
            ly = true;
        }
    }
    else{
        ly = false;
    }

    return ly;
}

void next_date(int d1, int m1, int y1, int& d2, int& m2, int& y2){
    
    if(d1<=27){
        d2 = d1 + 1;
        m2 = m1;
        y2 = y1;
    }
    else if((m1 == 1)||(m1 == 3)||(m1 == 5)||(m1 == 7)||(m1 == 8)||(m1 == 10)){
        if(d1<=30){
            d2 = d1 + 1;
            m2 = m1;
            y2 = y1;
        }
        else{
            d2 = 1;
            m2 = m1 + 1;
            y2 = y1;
        }
    }
    else if((m1 == 4)||(m1 == 6)||(m1 == 9)||(m1 == 11)){
        if(d1<=29){
            d2 = d1 + 1;
            m2 = m1;
            y2 = y1;
        }
        else{
            d2 = 1;
            m2 = m1 + 1;
            y2 = y1;
        }
    }
    else if(m1 == 12){
        if(d1<=30){
            d2 = d1 + 1;
            m2 = m1;
            y2 = y1;
        }
        else{
            d2 = 1;
            m2 = 1;
            y2 = y1 + 1;
        }
    }
    else{
        if((d1 == 28)&&(leap_year(y1))){
            d2 = d1 + 1;
            m2 = m1;
            y2 = y1;
        }
        else{
            d2 = 1;
            m2 = m1 + 1;
            y2 = y1;
        }
    }

}

int main(){
    int d, m, y, nd, nm, ny;

    std::cin >> d >> m >> y;
    for(int i = 0; i < 1000; i++){
        
        next_date(d, m, y, d, m, y);
        std::cout << d << "/" << m << "/" << y << std::endl;
    }
    
}