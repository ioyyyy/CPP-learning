#include <iostream>

int main(){

    std::cout<<"bite float: " << sizeof(float) * 8 << '\n';
    std::cout<<"bite double: " << sizeof(double) * 8 << '\n';
    std::cout<<"bite long double: " << sizeof(long double) * 8 << '\n';

    return 0;
}