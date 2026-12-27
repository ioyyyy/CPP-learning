#include <iostream>

int main(){
    for(int i = 48; i <= 100; i++){
        std::cout<<static_cast<char>(i)<< '\n';
    }
    return 0;
}