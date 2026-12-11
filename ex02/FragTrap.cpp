#include "FragTrap.hpp"
#include <iostream>

FragTrap::FragTrap() : ClapTrap()
{
    hit_points = 100;
    energy_points = 100;
    attack_damage = 30;
    std::cout << "FragTrap default constructor: " << name << std::endl;
}

FragTrap::FragTrap(const std::string &robot_name) : ClapTrap(robot_name)
{
    hit_points = 100;
    energy_points = 100;
    attack_damage = 30;
    std::cout << "FragTrap name constructor: " << name << std::endl;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
    std::cout << "FragTrap copy constructor: " << name << std::endl;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    std::cout << "FragTrap copy assignment: " << name << std::endl;
    return *this;
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap destructor: " << name << std::endl;
}

void FragTrap::highFivesGuys(void)
{
    if (hit_points == 0 || energy_points == 0)
    {
        std::cout << "FragTrap " << name << " cannot give a high five." << std::endl;
        return;
    }
    std::cout << "FragTrap " << name << " requests a high five!" << std::endl;
}
