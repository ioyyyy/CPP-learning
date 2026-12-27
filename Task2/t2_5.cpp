#include <iostream>
#include <sstream>
#include <string>

int main(){
    double c{};
    std::string line {};

    std::cout<<"Enter temperature in degrees Celsius: ";
    std::getline(std::cin, line);
    std::istringstream input{line};
    if(!(input>>c)){
        std::cout<<"ERROR: invalid numbers";
        return 1;
    }
    std::string extra{};
    if(input >> extra){
        std::cout<<"ERROR: invalid number";
        return 1;
    }
    
    std::cout<< "temperature in celsius: "<< c << '\n';
    std::cout<< "temperature in farengate: " << (c * (9 / 5) + 32) << '\n';
    return 0;
}