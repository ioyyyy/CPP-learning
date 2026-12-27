#include <iostream>

int main(){
    int a{};
    std::cout<<"enter three-digit number" << '\n';
    std::cin >> a;
    if((a < 100 || a > 999) || !std::cin || std::cin.peek() != '\n'){
	std::cout<< "ERROR: number is not threedigit OR number is not integer...";
   	return 1;
    } 
    std::cout << a % 10 << (a % 100) / 10 << a / 100;	
    return 0;
}
