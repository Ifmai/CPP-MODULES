#include "Zombie.hpp"


int main()
{
    Zombie zombie;
    Zombie *zombieptr = zombie.newZombie("sutlac");
    

    zombie.randomChump("Alp");
    zombieptr->announce();

    delete(zombieptr);
}