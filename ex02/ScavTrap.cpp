#include "ScavTrap.hpp"
#include <iostream>

ScavTrap::ScavTrap() : ClapTrap()
{
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
    std::cout << "ScavTrap default constructor: " << name << std::endl;
}

ScavTrap::ScavTrap(const std::string &robot_name) : ClapTrap(robot_name)
{
    hit_points = 100;
    energy_points = 50;
    attack_damage = 20;
    std::cout << "ScavTrap name constructor: " << name << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
    std::cout << "ScavTrap copy constructor: " << name << std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
    if (this != &other)
        ClapTrap::operator=(other);
    std::cout << "ScavTrap copy assignment: " << name << std::endl;
    return *this;
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap destructor: " << name << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
    if (hit_points == 0 || energy_points == 0)
    {
        std::cout << "ScavTrap " << name << " cannot attack (no health or energy)."
                  << std::endl;
        return;
    }
    --energy_points;
    std::cout << "ScavTrap " << name << " attacks " << target
              << ", causing " << attack_damage << " points of damage!"
              << std::endl;
}

void ScavTrap::guardGate()
{
    if (hit_points == 0 || energy_points == 0)
    {
        std::cout << "ScavTrap " << name << " cannot guard the gate."
                  << std::endl;
        return;
    }
    std::cout << "ScavTrap " << name << " is now in Gate keeper mode!"
              << std::endl;
}
