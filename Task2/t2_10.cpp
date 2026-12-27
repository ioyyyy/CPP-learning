#include <iostream>
#include <string>
#include <sstream>
#include <cmath>
#include <iomanip>

int main(){
    double sum{};
    double procent{};
    double year{};
    std::string line{};
    std::cout<<"Enter the sum procent and year: ";
    std::getline(std::cin, line);
    std::istringstream input{line};
    if(!(input>>sum>>procent>>year)){
        std::cerr<<"ERROR: invalid number";
        return 1;
    }
    std::string extra{};
    if(input>>extra){
        std::cerr<<"ERROR: invalid number";
        return 1;
    }
    if(sum <= 0 || procent < 0 || year <= 0){
        std::cerr<<"ERROR: invalid number";
        return 1;
    }

    double finalSum{};
    finalSum = sum * std::pow((1 + procent/100), year);
    std::cout<<std::fixed<<std::setprecision(2);
    std::cout<<"final sum: "<<finalSum << '\n';
    return 0;
}