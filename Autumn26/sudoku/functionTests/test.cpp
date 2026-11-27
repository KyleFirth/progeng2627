#include <iostream>
#include <string>
#include <cmath>
#include <cstdlib>
#include <fstream>
#include <vector>

int twod_to_oned(int row, int col, int rowlen){
    return row*rowlen+col;
}

int mfind(int n, const std::vector<int>& v){
    for(int i = 0; i < v.size(); i++){
        if(v[i] == n){
            return i;
        }
    }
    return -1;
}

bool check_sequence(const std::vector<int>& v){
    for(int i = 1; i <= v.size(); i++){
        if(mfind(i, v) == -1){
            return false;
        }
    }
    return true;
}

void get_row(int r, const std::vector<int>& in, std::vector<int>& out){
    //use twod_to_oned in order to get the first index of the row
    int in_rowlen = std::sqrt(in.size());
    int start_point = twod_to_oned(r, 0, in_rowlen);

    //now iterate from the first index in the row to the last index in that row, transferring them to out. 

    for(int i = 0; i < in_rowlen; i++){
        out.push_back(in[i + start_point]);
    }

}

void get_col(int c, const std::vector<int>& in, std::vector<int>& out){
    //the index of the first element in the column is c
    int in_rowlen = std::sqrt(in.size());

    //iterate through the input vector by an interval of rowlength, pushing the elements back to out
    for(int i = 0; i < in_rowlen; i++){
        out.push_back(in[i*in_rowlen + c]);
    }
}

void get_subsq(int subs, const std::vector<int>& in, std::vector<int>& out){
    int 
    in_rowlen = std::sqrt(in.size()), 
    subs_dimension = std::sqrt(in_rowlen);
    //We will refernence the super grid of subsquares, 
    //using twod_to_oned, as this will allow us to input 
    //subs into this function to figure out which square we want. 
    //We may need to do some conversion so that it lines up with the
    //actual grid. 

    //We want to take the subsquare dimension, then jump down to the next row, 
    //and then repeat this until we have taken the subsquare dimension of 
    //columns. 

    //Therefore, we need to find out our start point; after we have the start 
    //point, we can simply use twod_to_oned in our for loop. 

    //The starting column will be (subs/subs_dimension)*in_rowlen. 
    //The starting row will be (subs%subs_dimension)*in_rowlen

    //So the start_point will be: 
    
    int 
    start_row = (subs/subs_dimension)*subs_dimension,
    start_column = (subs%subs_dimension)*subs_dimension,
    start_point = twod_to_oned(start_row, start_column, in_rowlen);

    //Now that we have our start point, we can use two loops. 
    //The outer loop will keep track of the column we are on. 
    //At the start of each inner loop the row will cycle back to 
    //our starting row, and then iterate through the next in_rowlen entries. 

    int index;
    for(int i = 0; i < subs_dimension; i++){
        
        for(int j = 0; j < subs_dimension; j++){
            index = start_point + j + in_rowlen*i;
            out.push_back(in[index]);

        }    
        
    }
}

int main(){
    std::vector<int> v;
    get_subsq(0, {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7}, v);
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;

    v = {};
    get_subsq(1, {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7}, v);
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;

    v = {};
    get_subsq(2, {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7}, v);
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;

    v = {};
    get_subsq(3, {1, 2, 3, 4, 4, 1, 2, 76, 4, 4, 4, 1, 9, 4, 1, -7}, v);
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;

    v = {};
    get_subsq(8, {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, 32, 33, 34, 35, 36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47, 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 75, 76, 77, 78, 79, 80, 81}, v);
    for(int i = 0; i < v.size(); i++){
        std::cout << v[i] << ", ";
    }
    std::cout << std::endl;
        
}