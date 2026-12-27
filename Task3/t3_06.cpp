#include <iostream>

int main(){
    char seven{};

    std::cout<<"Enter the simbol '7': ";
    std::cin>>seven;
    int realSeven = seven - '0';
    std::cout<<realSeven * realSeven;
    return 0;
}