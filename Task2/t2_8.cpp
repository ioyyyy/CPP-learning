#include <iostream>
#include <iomanip>

int main(){
    double a{0.1};
    double b{0.2};
    std::cout<< ((a + b) == 0.3) << '\n';
    std::cout<< std::setprecision(17) << a + b;
    return 0;
}

//не равно потому что это особенность IEEE 754 потому что 0.1 и 0.3
//име/т бесконечное 01010101010... не вмещающееся в double и long double
//и дальше там уже неправильные числа идут что нам округление до 17 знаков и показывает