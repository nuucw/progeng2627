#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>

int search_vector(std::string s, const std::vector<std::string>& vin){
    for(int i = 0; i < vin.size(); i++){
        if(vin[i] == s){
            return i;
        }
    }
    return -1;
}

void union_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i = 0; i < vin1.size(); i ++){
        if(search_vector(vin1[i],vout) == -1){
            vout.push_back(vin1[i]);
        }
    }
    for(int i = 0; i < vin2.size(); i ++){
        if(search_vector(vin2[i],vout) == -1){
            vout.push_back(vin2[i]);
        }
    }
}

void intersection_vector(const std::vector<std::string>& vin1, const std::vector<std::string>& vin2, std::vector<std::string>& vout){
    for(int i = 0; i < vin1.size(); i++){
        if(search_vector(vin1[i], vin2) != -1 && search_vector(vin1[i], vout) == -1){
            vout.push_back(vin1[i]);
        }
    }
}

int main(){
    std::string inputfilename1, inputfilename2;

    std::cout << "Enter the name of the first input file:" << std::endl;
    std::cin >> inputfilename1;
    std::cout << "Enter the name of the second input file:" << std::endl;
    std::cin >> inputfilename2;

    std::ifstream infile1, infile2; 
    std::ofstream outfile;

    infile1.open(inputfilename1);
    infile2.open(inputfilename2);
    outfile.open("output.txt");

    std::vector<std::string> v1, v2, v3;

    if(!infile1.is_open()){
        std::cout << "Error opening file" << std::endl;
        return EXIT_FAILURE;
    }
    if(!infile2.is_open()){
        std::cout << "Error opening file" << std::endl;
        return EXIT_FAILURE;
    }

    if(infile1.is_open()){  
        std::string s1;

         while(infile1 >> s1){
            v1.push_back(s1);
        }
    }
        infile1.close(); 
    if(infile2.is_open()){  
        std::string s2;

         while(infile2 >> s2){
            v2.push_back(s2);
        }
        infile2.close(); 
    }  

    union_vector(v1,v2,v3);

    for(int i = 0; i < v3.size(); i++){
        outfile << v3[i] << std::endl;
    }
    outfile.close();

}