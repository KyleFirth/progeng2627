#include <iostream>
#include <vector>
#include <string>

void wordLocationsInitialise(
    std::vector<std::pair<std::string, std::pair<int, int>>>& wordLocations,
    const std::vector<std::string>& words
)
{
    for(int i = 0; i < words.size(); i++){
        wordLocations.push_back({words[i],{-1, -1}});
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
    //Put all the words being searched for into a vector, and then replace the found words with #; 
    //then at the end we can put all of the words that aren't # into not_found. 
    //This avoids the expensive operation of constantly removing words from the middle of a vector, and
    //means that we can check for less and less words as words are found. 
    std::vector<std::pair<std::string, std::pair<int, int>>> wordLocations;
    wordLocationsInitialise(wordLocations, words);

    
    //Iterate through every column of the word grid. 
    for(int colIndex = 0; colIndex < grid.size(); colIndex++){
        //Iterate through every row of the word grid. 
        for(int rowIndex = 0; rowIndex < grid[0].size(); rowIndex++){
            //Iterate through every word that hasn't yet been found.  
            for(int wordIndex = 0; wordIndex < not_found.size(); wordIndex++){
                //Check if a letter in the grid matches the first letter of any of the words not yet found. 
                if(not_found[wordIndex][0] == grid[colIndex][rowIndex]){
                    
                }
            }
        }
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