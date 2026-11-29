#include <iostream>
#include <vector>
#include <fstream>

void read_file(std::string& textfile, std::vector<std::string>& text){
    std::string word;
    std::ifstream infile;

    infile.open(textfile);

    if (!infile) {
        std::cerr << "Could not open " << textfile << std::endl;
        return;
    }
    
    while (infile >> word) {
        text.push_back(word);
    }
    infile.close();
}

void replace_text(std::string& outputfile, std::vector<std::string>& text, std::vector<std::string>& meaning){
    std::string word;
    std::ofstream outfile;
    outfile.open(outputfile);

    for (int i = 0; i < text.size(); i++) {
        word = text[i];

        for (int j = 0; j < meaning.size(); j += 2) {
            if (word == meaning[j]) {
                word = meaning[j + 1];
            }
        }

        outfile << word << " ";
    }
}

int main(){
    std::string advertisement, meaning, outputfile;

    std::cout << "Enter the name of the first input file:" << std::endl;
    std::cin >> advertisement;
    std::cout << "Enter the name of the second input file:" << std::endl;
    std::cin >> meaning;
    std::cout << "Enter the name of the output file:" << std::endl;
    std::cin >> outputfile;

    std::vector<std::string> adv_txt, meaning_txt;

    read_file(advertisement, adv_txt);
    read_file(meaning, meaning_txt);

    replace_text(outputfile, adv_txt, meaning_txt);
}