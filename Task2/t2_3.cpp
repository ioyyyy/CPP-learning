#include <iostream>
#include <iomanip>

int main(){
    float x{1};
    float y{3};
    float a {x/y};

    std::cout << std::setprecision(2) << a << '\n';
    std::cout << std::setprecision(6) << a << '\n';
    std::cout << std::setprecision(17) << a << '\n';
    
    return 0;
}