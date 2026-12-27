#include <iostream>
#include <limits>

int main(){
    std::cout << "bait Short: " << sizeof(short) << " Bit: "  << sizeof(short) * 8 << '\n' ;
    std::cout << "bait Int: " << sizeof(int) << " Bit: " << sizeof(int) * 8 << '\n' ;
    std::cout << "bait long: " << sizeof(long) << " Bit: " << sizeof(long) * 8 << '\n';	
    std::cout << "bait long long: " << sizeof(long long) << " Bit: " << sizeof(long long) * 8 << '\n';
    std::cout << "bait unsigned: " << sizeof(unsigned int) << " Bit: " << sizeof(unsigned int) * 8 << '\n';
    return 0;
}
