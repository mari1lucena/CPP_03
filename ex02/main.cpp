#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int main()
{
    std::cout << "=== ex02: duas classes derivadas ===" << std::endl;
    ScavTrap scav("Gatekeeper");
    scav.attack("target");
    scav.guardGate();

    FragTrap frag("HighFiver");
    frag.attack("target"); // FragTrap herda ClapTrap::attack().
    frag.highFivesGuys();
    frag.takeDamage(40);
    frag.beRepaired(15);

    std::cout << "=== forma canonica ===" << std::endl;
    FragTrap copy(frag);
    FragTrap assigned;
    assigned = frag;
    assigned = assigned;

    ClapTrap clap3("C");
ScavTrap scav1("S");
FragTrap frag2("F");

clap3.attack("Alvo");
scav1.attack("Alvo");
frag2.attack("Alvo");
    return 0;
}
