#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== ex01: heranca simples ===" << std::endl;
    ClapTrap basic("Basic");
    basic.attack("target");

    std::cout << "=== construcao e habilidade especial ===" << std::endl;
    ScavTrap scav("Serena");
    scav.attack("target");
    scav.guardGate();
    scav.takeDamage(35);
    scav.beRepaired(10);

    std::cout << "=== forma canonica ===" << std::endl;
    ScavTrap copy(scav);
    ScavTrap assigned;
    assigned = scav;
    assigned = assigned;

    ScavTrap robot("Mari");
    ScavTrap *ptr = &robot;
    ptr->attack("Joao");
    ScavTrap &ref = robot;
    ref.attack("Joao");
    std::cout << "MARILINDA" << std::endl;
    std::cout << ptr << std::endl;
    std::cout << &ref << std::endl;
    std::cout << &robot << std::endl;

    ClapTrap original("Mari");
    original.takeDamage(4);

    ClapTrap copia(original);
    original.takeDamage(1);

    copia.beRepaired(2);


}
