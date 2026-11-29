#include <iostream>
#include <vector>

bool find_word(const std::vector<std::string>& grid, const std::string& word, int start_row, int start_col, int row_step, int col_step){
    int letter_index = 0;

    while(letter_index < word.size()){
        int row = start_row + letter_index * row_step;
        int col = start_col + letter_index * col_step;
        if((row < 0)||(row >= grid.size())){
            return false;
        }
        else if((col < 0)||(col >= grid[0].size())){
            return false;
        }
        else if(grid[row][col] != word[letter_index]){
            return false;
        }
        letter_index += 1;
    }
    return true;
}

bool mark_word(const std::vector<std::string>& grid, const std::string& word, std::vector<std::string>& solution){

    int num_rows = grid.size();
    int num_cols = grid[0].size();
    int word_length = word.size();

    for(int row = 0; row < num_rows; row++){
        for(int col = 0; col < num_cols; col++){
            if(find_word(grid,word,row,col,0,1)){
                for(int i = 0; i < word_length; i++){
                    solution[row][col + i] = word[i];
                }
                return true;
            }
            if(find_word(grid,word,row,col,1,0)){
                for(int i = 0; i < word_length; i++){
                    solution[row + i][col] = word[i];
                }
                return true;
            }
        }
    }

    return false;
}

void find_words(const std::vector<std::string>& grid, const std::vector<std::string>& words, std::vector<std::string>& solution, std::vector<std::string>& not_found){

    int num_rows = grid.size();
    int num_cols = grid[0].size();
    int num_words = words.size();

    solution = std::vector<std::string>(num_rows, std::string(num_cols, '#'));
    not_found.clear();

    for(int word_index = 0; word_index < num_words; word_index++){
        if(!mark_word(grid, words[word_index], solution)){
            not_found.push_back(words[word_index]);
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