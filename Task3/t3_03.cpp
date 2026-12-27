#include <iostream>

int main(){
    char a{' '};
    while(a != 'E'){
        if(a == 'E'){
            std::cout<<"You exit";
            return 0;
        }
        std::cout<<"Enter the char: ";
        std::cin>>a;
        std::cout<< "simbol: " << a << " code: " << static_cast<int>(a) << '\n';
    }
    return 0;
}