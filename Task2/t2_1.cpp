    #include <iostream>
    #include <string>
    #include <sstream>


    int main(){
        double a{};
        double b{};
        std::string line{};

        std::cout<<"Enter two double number: ";
        std::getline(std::cin, line);
        std::istringstream input {line};

        if(!(input >> a >> b)){
            std::cout<<"ERROR: invalid numbers";
            return 1;
        }
        
        std::string extra{};
        if(input>>extra){
            std::cout<<"ERROR: Extra characters";
            return 1;
        }

        std::cout<<"sum: " << a + b << '\n';
        std::cout<<"sub: " << a - b << '\n';
        if(b == 0){
            std::cout<<"ERROR: divider equal zero" << '\n';
        }else{
        std::cout<<"division: " << a / b << '\n';
        }
        std::cout<<"multiplycation: " << a * b << '\n';
        return 0;
    }