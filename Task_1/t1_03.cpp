#include <iostream>

int main(){
    int a{};
    int b{};
    std::cout << "Write two numbers: ";
    while(a != '\n' || b != '\n'){	
    	std::cin >> a >> b;
    	if(!std::cin || std::cin.peek() != '\n'){
    	    std::cout << "ERROR: number is not integer";
    	    return 1;
        }else if(b == 0){
	    std::cout << "ERROR: divide to zero";
	    return 0;
	}
        std::cout << "-----------" << '\n';
	std::cout << a << " / " << b << " = " <<  a / b << '\n';
        std::cout << a << " % " << b << " = " << a % b << '\n';
	std::cout << "-----------" << '\n';
    }
    return 0;
}

//при остатке от деления отстаток от деления будет того же знака что и делимое щ
