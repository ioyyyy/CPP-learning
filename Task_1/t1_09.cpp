
#include <iostream>

int main(){
    unsigned int birthYear{};
    unsigned int nowYear{}; 
    std::cout<<"Enter yor birthday year"<<'\n';
    std::cin >> birthYear;
    std::cout<< "Enter this year" << '\n';
    std::cin >> nowYear;
		
    std::cout<< nowYear - birthYear << '\n';
    std::cout<< (int)(nowYear - birthYear) << '\n';  
   
    unsigned int newBirthYear{};
    std::cout<<"введите год рождения больше текущего: "<< '\n';
    std::cin>> newBirthYear;
    
    std::cout<<nowYear - newBirthYear << '\n';
    std::cout<<(int)(nowYear-newBirthYear) << '\n';
    return 0;		
}
