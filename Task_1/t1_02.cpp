#include <iostream>

int main(){
    int a{};
    int b{};
    std::cout << "Write to number A and B: " << '\n';
    std::cin >> a;
    std::cin >> b;
    if(!std::cin || std::cin.peek()!= '\n'){
    std::cout << "ERROR: Number is not integer OR not INT limits" << '\n';	
    return 1;
    }
    std::cout << "sum: " << a + b << '\n';
    std::cout << "subtraction: " << a - b << '\n';
    std::cout << "multiply: " << a * b << '\n';
    if(b == 0){
        std::cout << "ERROR: divide to zero" << '\n';
    }else{
    	std::cout << "divide: " << a / b << '\n';
    	std::cout << "remainder of division: " << a % b << '\n';
    }
    return 0;
}
