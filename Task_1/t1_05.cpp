#include <iostream>

int main(){
    double a{};
    std::cout << "enter anount in kopecs" << '\n';
    std::cin >> a;
    if(!std::cin && std::cin.peek() !=  '\n'){
	std::cout << "Error: number is not integer";
	return 0;
    }
    double b {a / 100};	
    std::cout << b;
}
