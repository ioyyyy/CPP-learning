#include <iostream>

int main(){
    char ch{};
    std::cout<<"Enter the upper simbol: ";
    std::cin>>ch;
    std::cout<<static_cast<char>(std::tolower(ch))<< " " << std::toupper(ch)<< '\n';
    return 0;
}