#include <iostream>
#include <vector>
#include <string>

void searchGrid(
    const std::vector<std::string>& grid,
    std::string word,
    std::vector<std::pair<int, std::pair<int, int>>>& wordOccurences
)
{
    std::string trialWord;
    for(int rowNumber = 0; rowNumber < grid.size(); rowNumber++){
        //Search for the word in each row. 
        for(int colNumber = 0; colNumber < grid[0].size() - word.size(); colNumber++){
            trialWord = "";
            for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                trialWord.push_back(grid[rowNumber][colNumber + letter]);
            }
            if(trialWord == word){
                wordOccurences.push_back({1, {rowNumber, colNumber}});
                return;
            }
        }
    }

    for(int colNumber = 0; colNumber < grid[0].size(); colNumber++){
        //Search for the word in each column if not already found in a row (otherwise we would return early). 
        for(int rowNumber = 0; rowNumber < grid.size() - word.size(); rowNumber++){
            trialWord = "";
            for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                trialWord.push_back(grid[rowNumber + letter][colNumber]);
            }
            if(trialWord == word){
                wordOccurences.push_back({2, {rowNumber, colNumber}});
                return;
            }
        }
    }
    wordOccurences.push_back({0, {0, 0}});
    return;
}


//function find_words
//takes in the grid, words vectors and writes the output to the solution, not_found vectors. 
void find_words(
    const std::vector<std::string>& grid, 
    const std::vector<std::string>& words,
    std::vector<std::string>& solution,
    std::vector<std::string>& not_found
)
{
    //We make a data structure to record whether each word 
    //occurs in a row (1), a column (2) or not at all (0). 
    //For a word that does occur, we then store the co-ordinates
    //of its first letter in the second pair, in the format 
    //<row, col>, which will allow us to generate the solutions 
    //later. If the word does not occur, its co-ordinates will
    //be <-1, -1>. An example would be <2, <2, 4>> for a word that 
    //exists in a column, with its first letter occuring on the 
    //3rd row in the 5th column. 
    std::vector<std::pair<int, std::pair<int, int>>> wordOccurences; 
                                        
    for(int wordNumber = 0; wordNumber < words.size(); wordNumber++){
        searchGrid(grid, words[wordNumber], wordOccurences);
    }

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

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"
    };

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if( (solution == expected_solution) && (not_found == expected_not_found) ){
        std::cout << "test passed" << std::endl;
    }
    else{
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for(int i = 0; i < solution.size(); i++){
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for(int i = 0; i < not_found.size(); i++){
        std::cout << not_found[i] << std::endl;
    }

}