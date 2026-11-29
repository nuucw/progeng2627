#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <string> 

int main(){
    std::string inputfilename;

    std::cout << "Enter name of input file" << std::endl;

    std::cin >> inputfilename;

    std::ifstream infile; 
    std::ofstream outfile;

    infile.open(inputfilename);

    outfile.open("output.txt");

    std::vector<int> v;

    if(!infile.is_open()){ 
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    else if(!outfile.is_open()){
        std::cout << "error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    int tmp;

    while(infile >> tmp){
        v.push_back(tmp);  
    }

    infile.close(); 

    for(int i = v.size() - 1; i >= 0; i--){
        outfile << v[i] << std::endl;
    }

    outfile.close();

}