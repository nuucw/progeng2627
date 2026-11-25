#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

void read_file(std::string& filename, std::vector<std::string>& words){
    std::string word;
    std::ifstream infile;

    infile.open(filename);

    if (!infile) {
        std::cerr << "Could not open " << filename << std::endl;
        return;
    }
    
    while (infile >> word) {
        words.push_back(word);
    }
    infile.close();
}

int count_occ(std::vector<std::string>& text, std::string& words){
    int count = 0;

    for(int i = 0; i < text.size(); i++){
        if(text[i] == words){
            count = count + 1;
        }
    }
    return count;
}

void write_results(std::string& outputfile, std::vector<std::string>& text, std::vector<std::string>& words){
    std::ofstream outfile;

    outfile.open(outputfile);
    
    for(int i = 0; i < words.size(); i++){
        outfile << words[i] << ": " << count_occ(text,words[i]) << std::endl;
    }
    outfile.close();
}

int main(){
    std::string textfile, wordsfile, outputfile;

    std::cout << "Enter the name of the first input file:" << std::endl;
    std::cin >> textfile;
    std::cout << "Enter the name of the second input file:" << std::endl;
    std::cin >> wordsfile;
    std::cout << "Enter the name of the output file:" << std::endl;
    std::cin >> outputfile;

    std::vector<std::string> text, query_words;

    read_file(textfile, text);
    read_file(wordsfile, query_words);

    write_results(outputfile,text,query_words);
}