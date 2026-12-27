#include <iostream>
#include <string>
#include <sstream>
#include <iomanip>

int main(){
    constexpr double pi{3.14159265358979};
    double rad{};
    std::string line{};

    std::cout<<"Enter the circle radius: ";
    std::getline(std::cin, line);
    std::istringstream input{line};
    if(!(input>>rad)){
        std::cout<<"ERROR: invalid number";
        return 1;
    }
    std::string extra{};
    if(input>>extra){
        std::cout<<"ERROR: invalid number";
        return 1;
    }
    if(rad < 0){
        std::cout<<"ERROR: radious < zero";
        return 0;
    }

    std::cout<<std::fixed<<std::setprecision(2);
    std::cout<<"radious: " << rad<<'\n';
    std::cout<<"perimetr: " << 2 * pi * rad << '\n';
    std::cout<<"square: " << pi * (rad * rad) << " (m^2) " <<  '\n';
    
    return 0;
}