#include <iostream>

int main(){
    char a{};
    char b{};

    std::cout<<"Write simbol '4' and '8' \n";
    std::cin>>a;
    std::cin>>b;
    if(a < 48 || a > 57 || b < 48 || b > 57){
        std::cerr<< "Error: invalid simbol";
        return -1;
    }
    std::cout<<a << ' ' << b << '\n';
    std::cout<<(a - '0')* 10 + (b - '0');
    return 0;
}