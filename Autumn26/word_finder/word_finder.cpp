#include <iostream>
#include <vector>
#include <string>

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
    std::pair<int, std::pair<int, int>> wordOccurences; 
                                        
    for(int row = 0; row < grid.size(); row++){
        solution.push_back("");
        for(int col = 0; col < grid[0].size(); col++){
            solution[row].push_back('#');
        }
    }

    for(int wordNumber = 0; wordNumber < words.size(); wordNumber++){
        searchGrid(grid, words[wordNumber], wordOccurences);
        if(wordOccurences.first == 0){
            //The word was neither found in a row nor a column. 
            not_found.push_back(words[wordNumber]);
        }
        else if(wordOccurences.first == 1){
            //The word has been found and occurs in a row. 
            for(int colNumber = 0; colNumber < words[wordNumber].size(); colNumber++){
                solution[wordOccurences.second.first][wordOccurences.second.second + colNumber] = words[wordNumber][colNumber];
            }
        }
        else if(wordOccurences.first == 2){
            //The word has been found and occurs in a column. 
            for(int rowNumber = 0; rowNumber < words[wordNumber].size(); rowNumber++){
                solution[wordOccurences.second.first + rowNumber][wordOccurences.second.second] = words[wordNumber][rowNumber];
            }
        }
    }

}


int main(){

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzon",
        "qyueyte",
        "pythend"
    };

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon", "end", "ned"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found); 

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##on",
        "##u##te",
        "##t#end"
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