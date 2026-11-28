#include <iostream>
#include <string>
#include <vector>

void searchGrid(
    const std::vector<std::string>& grid,
    std::string word,
    std::pair<int, std::pair<int, int>>& wordOccurences
)
{
    std::string trialWord;
    if(word.size() <= grid[0].size()){
        for(int rowNumber = 0; rowNumber < grid.size(); rowNumber++){
        //Search for the word in each row. 
        for(int colNumber = 0; colNumber < grid[0].size() - word.size() + 1; colNumber++){
            trialWord = "";
            for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                trialWord.push_back(grid[rowNumber][colNumber + letter]);
            }
            if(trialWord == word){
                wordOccurences = {1, {rowNumber, colNumber}};
                return;
                }
            }
        }
    }
    
    if(word.size() <= grid.size()){
        for(int colNumber = 0; colNumber < grid[0].size(); colNumber++){
            //Search for the word in each column if not already found in a row (otherwise we would return early). 
            for(int rowNumber = 0; rowNumber < grid.size() - word.size() + 1; rowNumber++){
                trialWord = "";
                for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                    trialWord.push_back(grid[rowNumber + letter][colNumber]);
                }
                if(trialWord == word){
                    wordOccurences = {2, {rowNumber, colNumber}};
                    return;
                }
            }
        }
    }

    wordOccurences = {0, {0, 0}};
    return;
}

int main(){
    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"
    };
    std::pair<int, std::pair<int, int>> outp = {0, {0, 0}};
    searchGrid(grid, "ypg", outp);
    std::cout << "{" << outp.first << ",{" << outp.second.first << "," << outp.second.second << "}}" << std::endl;
}