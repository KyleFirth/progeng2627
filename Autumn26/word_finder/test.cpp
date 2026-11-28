#include <iostream>
#include <string>
#include <vector>

int main(){
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };
    std::vector<std::string> blankSolution;
    for(int row = 0; row < grid.size(); row++){
        blankSolution.push_back("");
        for(int col = 0; col < grid[0].size(); col++){
            blankSolution[row].push_back('#');
        }
    }

    for(int i = 0; i < blankSolution.size(); i++){
        std::cout << blankSolution[i] << std::endl;
    }
}