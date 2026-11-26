#include <iostream>
#include <fstream>
#include <vector>


int main(int argc, char* argv[]) {
    std::ifstream infile;
    infile.open(argv[1]);
    std::vector<std::string> v;

    if (!infile.is_open()) {
        std::cout << "Error opening file";
        return EXIT_FAILURE;
    }
    std::string tmp;
    while(infile >> tmp){
        v.push_back(tmp); 
    }
    infile.close(); 
    for(int i = 1; i <= v.size(); i++) {
        std::cout << v[i] << std::endl;
    }
}
