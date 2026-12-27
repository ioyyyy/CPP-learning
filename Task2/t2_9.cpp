#include <iostream>
#include <sstream>
#include <string>
#include <cmath>

int main(){
    double a{},b{};
    double c{};
    std::string line{};
    std::cout<<"Enter the two leg:\n";
    std::getline(std::cin, line);
    std::istringstream input{line};
    if(!(input >> a >> b)){
        std::cerr<<"ERROR: invalid number\n";
        return 1;
    }
    std::string extra{};
    if(input>>extra){
        std::cerr<<"ERROR:invalid number\n";
        return 1;
    }
    if(a <= 0 || b <=0){
        std::cerr<<"ERROR: invalid number\n";
        return 1;
    }
    
    c = sqrt((a * a) + (b * b));
    std::cout<<"hypotenuse: " << c << '\n';
    std::cout<<"square: " << (a * b) / 2 << '\n';
    std::cout<<"perimetre: " << (a + b + c) << '\n';

    return 0;
}