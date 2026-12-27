#include <iostream>

int main(){
    int a{};
    std::cout << "write number: " << '\n';
    std::cin >> a; 
    if(!std::cin || std::cin.peek() != '\n'){
	std::cout << "ERROR: number is not integer or type not INT";
	return 1;
    }
    std::cout << "last number: " << a % 10 << '\n';
    std::cout << "number without its last digit: " << a / 10 << '\n';
    return 0;
}
