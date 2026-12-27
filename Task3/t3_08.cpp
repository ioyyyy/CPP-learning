#include <iostream>
#include <cctype>

int main(){
    char a{};
    std::cout<<"Enter one simbol: ";
    std::cin.get(a);
    std::cout<<std::isdigit(static_cast<unsigned char>(a))<<'\n';
    std::cout<<std::isupper(static_cast<unsigned char>(a))<<'\n';
    std::cout<<std::isspace(static_cast<unsigned char>(a))<<'\n';
    std::cout<<std::isalpha(static_cast<unsigned char>(a))<<'\n';
    return 0;
}