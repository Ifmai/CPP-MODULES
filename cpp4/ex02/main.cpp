#include "Dog.hpp"
#include "Cat.hpp"
#include "Brain.hpp"

int main(){

    const Animal* j = new Dog();
    std::cout << std::endl;
    const Animal* i = new Cat();

    std::cout << std::endl;
    delete j;

    std::cout << std::endl;
    delete i;
    std::cout << std::endl;

    Brain alp;
    Brain sutlac(alp);

    std::cout << std::endl;

    std::cout << alp.getIdeas() << std::endl;
    std::cout << sutlac.getIdeas() << std::endl;

    std::cout << std::endl;

    alp = sutlac;

    alp.setIdeas(0,"sutlac");
    sutlac.setIdeas(0, "Alp");

    std::cout << std::endl;

    std::cout << alp.getIdeas(0) << std::endl;
    std::cout << sutlac.getIdeas(0) << std::endl;

    std::cout << std::endl;
    
    return 0;
}