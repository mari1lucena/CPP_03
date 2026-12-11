#include "ClapTrap.hpp"
#include <climits>
#include <iostream>

ClapTrap::ClapTrap()
    : name("Unnamed"), hit_points(10), energy_points(10), attack_damage(0)
{
    std::cout << "ClapTrap default constructor: " << name << std::endl;
}

ClapTrap::ClapTrap(const std::string &robot_name)
    : name(robot_name), hit_points(10), energy_points(10), attack_damage(0)
{
    std::cout << "ClapTrap name constructor: " << name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other)
    : name(other.name), hit_points(other.hit_points),
      energy_points(other.energy_points), attack_damage(other.attack_damage)
{
    std::cout << "ClapTrap copy constructor: " << name << std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
    if (this != &other)
    {
        name = other.name;
        hit_points = other.hit_points;
        energy_points = other.energy_points;
        attack_damage = other.attack_damage;
    }
    std::cout << "ClapTrap copy assignment: " << name << std::endl;
    return *this;
}

ClapTrap::~ClapTrap()
{
    std::cout << "ClapTrap destructor: " << name << std::endl;
}

void ClapTrap::attack(const std::string &target)
{
    if (hit_points == 0 || energy_points == 0)
    {
        std::cout << "ClapTrap " << name << " cannot attack (no health or energy)."
                  << std::endl;
        return;
    }
    --energy_points;
    std::cout << "ClapTrap " << name << " attacks " << target
              << ", causing " << attack_damage << " points of damage!"
              << std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
    if (hit_points == 0)
    {
        std::cout << "ClapTrap " << name << " is already destroyed."
                  << std::endl;
        return;
    }
    if (amount >= hit_points)
        hit_points = 0;
    else
        hit_points -= amount;
    std::cout << "ClapTrap " << name << " takes " << amount
              << " points of damage. Health: " << hit_points << std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
    if (hit_points == 0 || energy_points == 0)
    {
        std::cout << "ClapTrap " << name << " cannot repair (no health or energy)."
                  << std::endl;
        return;
    }
    --energy_points;
    if (amount > UINT_MAX - hit_points)
        hit_points = UINT_MAX;
    else
        hit_points += amount;
    std::cout << "ClapTrap " << name << " repairs " << amount
              << " points. Health: " << hit_points << std::endl;
}
