#include "ClapTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== ex00: ataque, dano e reparo ===" << std::endl;
    ClapTrap robot("CL4P-TP");
    robot.attack("training dummy");
    robot.takeDamage(4);
    robot.beRepaired(3);

    std::cout << "=== testando energia esgotada ===" << std::endl;
    for (int i = 0; i < 9; ++i)
        robot.attack("training dummy");
    robot.beRepaired(2);

    std::cout << "=== testando morte ===" << std::endl;
    robot.takeDamage(50);
    robot.attack("training dummy");

    std::cout << "=== forma canonica ===" << std::endl;
    ClapTrap original("Original");
    ClapTrap copy(original);
    ClapTrap assigned;
    assigned = original;
    assigned = assigned;
    return 0;
}
