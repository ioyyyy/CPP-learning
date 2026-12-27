#include <iostream>

int main(){
    char ch{};
    std::cout<<"Enter the top simbol: ";
    std::cin>>ch;

    std::cout<<static_cast<char>(ch+32);
    return 0;
}