#include <iostream>
#include <limits>

int main(){
    unsigned int y{std::numeric_limits<unsigned int>::max()};
    unsigned int x{std::numeric_limits<unsigned int>::min()};

    std::cout<< ++y << '\n';
    std::cout<< --x << '\n';
    return 0;
}

