#include <iostream>
#include <fstream>
#include <vector>

int main(int argc, char* argv[]){
    std::ifstream infile(argv[1]);
    std::string line;

    while (std::getline(infile, line)) {
        std::cout << line << std::endl;
    }
    infile.close();
}