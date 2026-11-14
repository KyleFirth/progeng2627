#include <iostream>
#include <vector>



void merge_vectors_int(const std::vector<int>& v1, const std::vector<int>& v2, std::vector<int>& merged){
    int n = 0, m = 0;
    merged = {};

    if((v1.size() == 0)&&(v2.size() == 0)){
        merged = {};
    }
    else if(v1.size() == 0){
        for(int i = 0; i < v2.size(); i++){
            merged.push_back(v2[i]);
        }
    }
    else if(v2.size() == 0){
        for(int i = 0; i < v1.size(); i++){
            merged.push_back(v1[i]);
        }
    }

    else{
        while((n<v1.size())||(m<v2.size())){
            if((n == v1.size())&&(m < v2.size())){
                merged.push_back(v2[m]);
                m +=1;
            }
            else if((m == v2.size())&&(n < v1.size())){
                merged.push_back(v1[n]);
                n +=1;
            }
            else{
                if(v1[n]<v2[m]){
                merged.push_back(v1[n]);
                n += 1;
            }
            else if(v1[n]==v2[m]){
                merged.push_back(v1[n]);
                merged.push_back(v2[m]);
                n += 1;
                m += 1;
            }
            else{
                merged.push_back(v2[m]);
                m += 1;
            }
            }


            
        }
    }
}


int main(){

    std::vector<int> v1;
    std::vector<int> v2;
    std::vector<int> out;

    std::vector<int> expected_output;

    v1 = {1, 3, 5, 6};
    v2 = {4, 6, 10};
    expected_output = {1, 3, 4, 5, 6, 6, 10};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << ",";
    }
    std::cout << std::endl;

    v1 = {1, 3, 5, 6, 8, 15};
    v2 = {4, 6, 10, 16};
    expected_output = {1, 3, 4, 5, 6, 6, 8, 10, 15, 16};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << ",";
    }
    std::cout << std::endl;

    v1 = {1};
    v2 = {};
    expected_output = {1};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << ",";
    }
    std::cout << std::endl;

    v1 = {1, 10, 100, 1000};
    v2 = {2, 4, 8, 16, 32, 64};
    expected_output = {1, 2, 4, 8, 10, 16, 32, 64, 100, 1000};

    merge_vectors_int(v1, v2, out);

    if(out == expected_output){ // we can compare the content of vectors (at least in some cases)
        std::cout << "passed" << std::endl;
    }
    else{
        std::cout << "not passed" << std::endl;
    }

    for(int i = 0; i < out.size(); i++){
        std::cout << out[i] << ",";
    }
    std::cout << std::endl;
}