#include <iostream>

int main(){
    char ch{};
    std::cout<<"Enter the char: \n";
    std::cin>>ch;
    int a{ch};

    std::cout<<static_cast<int>('c' + 1) << '\n';
    std::cout<<static_cast<char>(a + 1) << ' ' << static_cast<char>(a - 1);
    return 0;
}
//чар это инт потому что это таблица символов acsi что-то такое
// и от 0 до 999 это все символы а после должны быть числа начиная с 0000