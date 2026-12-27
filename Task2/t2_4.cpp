#include <iostream>
#include <string>
#include <sstream>

int main(){
    int a{};
    int b{};
    std::string line{};
 
    std::cout<<"Enter two number: ";
    std::getline(std::cin, line);
    std::istringstream input {line};

    if(!(input>> a >>b)){
        std::cout<<"ERROR: invalid numbers";
        return 1;
    }
    std::string extra{};
    if(input>>extra){
        std::cout<<"ERROR: extra characters";
        return 1;
    }
    if(b == 0){
        std::cout<<"ERROR: divier is zero";
        return 1;
    }
    std::cout<<static_cast<double>(a) / b << '\n';
    std::cout<<double(a) / b << '\n';
    return 0;
}