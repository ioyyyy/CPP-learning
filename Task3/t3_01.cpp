#include <iostream>
#include <string>
#include <sstream>

int main(){
    int x{};
    std::cout<<"Enter number 32 - 126: \n";
    std::string line{};
    std::getline(std::cin, line);
    std::istringstream input{line};

    if(!(input>>x)){
        std::cerr<<"ERROR: invalid number";
        return 1;
    }

    std::string extra{};
    if(input>>extra){
        std::cerr<<"ERROR: invalid number";
        return 1;
    }

    if(x < 32 || x > 126){
        std::cout<<"ERROR: invalid number";
        return 1;
    }
    std::cout<<static_cast<char>(x);
    return 0;
}