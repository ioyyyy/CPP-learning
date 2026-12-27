#include <iostream>
#include <string>
#include <sstream>

int main(){
    double a{};
    std::string line{};
    std::getline(std::cin, line);
    std::istringstream input{line};
    if(!(input>>a)){
        std::cerr<<"ERROR: invalid number \n";
        return 0;
    }
    std::string extra{};
    if(input>>extra){
        std::cerr<<"ERROR: invalid number \n";
        return 0;
    }

    std::cout<< "INT: " <<static_cast<int>(a) << '\n';
    std::cout<<std::floor(a)<< '\n';
    std::cout<<std::ceil(a)<< '\n';
    std::cout<<std::round(a)<< '\n';
    return 0;
}