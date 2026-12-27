#include <iostream>

int main(){
    std::cout << "max int: " << std::numeric_limits<int>::max() << '\n';
    std::cout << "min int: " << std::numeric_limits<int>::min() << '\n';
		 
    std::cout << "max unisgned int: " << std::numeric_limits<unsigned int>::max() << '\n';
    std::cout << "min unsigned int: " << std::numeric_limits<unsigned int>::min() << '\n';

    std::cout << "max long long: " << std::numeric_limits<long long>::max() << '\n';
    std::cout << "min long long: " << std::numeric_limits<long long>::min() << '\n';
    return 0;
}

