#include <iostream>
#include <vector>
#include <string>



//function searchGrid
//This function takes in the grid (by const reference), the word that is being searched for in the grid, 
//and the wordOccurences data structure, which is explained at the start of the find_words function. 
//The function then checks the rows and then the columns of the grid for the word, and outputs whether the 
//word was not found, found in a row, or found in a column, and, if the word was found, the co-ordinates
//of the first letter of the word in the grid. 
void searchGrid(
    const std::vector<std::string>& grid,
    std::string word,
    std::pair<int, std::pair<int, int>>& wordOccurences
)
{
    std::string trialWord; //Allows us to read what we think could be the word from the grid, and compare it with the word to see if it matches. 
    //We need to ensure that if the word is longer than the row length, (or the column length later) that we do not try to search for it, otherwise our function will enter undefined behaviour. 
    if(word.size() <= grid[0].size()){
        //We want to search through every row in the grid for the word. 
        for(int rowNumber = 0; rowNumber < grid.size(); rowNumber++){
        //Search for the word in each row. 
        for(int colNumber = 0; colNumber < grid[0].size() - word.size() + 1; colNumber++){
            //Ensures the trial word variable is empty. 
            trialWord = "";
            //reads the trialWord. 
            for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                trialWord.push_back(grid[rowNumber][colNumber + letter]);
            }
            //Checks to see if the word in question is present at this location. 
            if(trialWord == word){
                wordOccurences = {1, {rowNumber, colNumber}}; //first is 1 because the word occurs in a row. 
                return;
                }
            }
        }
    }
    
    //Does the same thing as above, but searching for whether the row occurs in a column rather than a row. 
    //This code only runs if the word has not been found in a row. 
    if(word.size() <= grid.size()){
        for(int colNumber = 0; colNumber < grid[0].size(); colNumber++){
            //Search for the word in each column if not already found in a row (otherwise we would return early). 
            for(int rowNumber = 0; rowNumber < grid.size() - word.size() + 1; rowNumber++){
                trialWord = "";
                for(int letter = 0; letter < word.size(); letter++){ //reading the possible word from the grid. 
                    trialWord.push_back(grid[rowNumber + letter][colNumber]);
                }
                if(trialWord == word){
                    wordOccurences = {2, {rowNumber, colNumber}}; //first is 2 because the word occurs in a column. 
                    return;
                }
            }
        }
    }

    wordOccurences = {0, {0, 0}}; //first is 0 because the word does not occur in the grid. 
    return;
}


//function initialiseSolution
//Takes in the grid by const reference, and the solution vector by reference. 
//It then fills the solution vector with the character '#', so that it is the 
//same size as the grid. 
void initialiseSolution(const std::vector<std::string>& grid, std::vector<std::string>& solution){
    for(int row = 0; row < grid.size(); row++){
        solution.push_back("");
        for(int col = 0; col < grid[0].size(); col++){
            solution[row].push_back('#');
        }
    }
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
    //This is the wordOccurences data structure. 
    //It records whether or not each word 
    //occurs in a row (1), a column (2) or not at all (0). 
    //For a word that does occur, we then store the co-ordinates
    //of its first letter in the second pair, in the format 
    //<row, col>, which will allow us to generate the solutions 
    //later. If the word does not occur, its co-ordinates will
    //be <-1, -1>. An example would be <2, <2, 4>> for a word that 
    //exists in a column, with its first letter occuring on the 
    //3rd row in the 5th column. 
    std::pair<int, std::pair<int, int>> wordOccurences; 
                                   
    
    //initialise the solution vector. 
    initialiseSolution(grid, solution);

    //iterate through the words vector, in order to search the grid for every word in the words vector. 
    //after searching for each word, we immediately put it into the not_found vector if not found, and
    //into the solution grid if found, so that we can reuse our wordOccurences variable for the next 
    //word we are going to search for. 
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

    grid = {
        "xapplegorange",
        "dzeazkgawendo",
        "zwazzbxwodnis",
        "dxnqzonfnciao",
        "qyueyteaowndi",
        "pythendcnaoen",
        "pythendcnaoen",
        "pyfhendcnaoen",
        "pyihendcnaoen",
        "pyghendcnaoen",
        "pythendcnaoen"
    };

    words = {"peanut", "bot", "mango", "apple", "cinnamon", "end", "ned", "orange", "fig"};
    solution = {};
    not_found = {};

    find_words(grid, words, solution, not_found); 

    expected_solution = {
        "#apple#orange",
        "##e######end#",
        "##a##b#######",
        "##n##on######",
        "##u##te######",
        "##t###d######",
        "#############",
        "##f##########",
        "##i##########",
        "##g##########",
        "#############"
    };

    expected_not_found = {"mango", "cinnamon"};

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