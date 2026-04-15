#include "fragTrap.hpp"

FragTrap::FragTrap(): ClapTrap()
{
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamages = 30;
	std::cout << "Default FragTrap constructor called" << std::endl;
}

FragTrap::FragTrap(const std::string & name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamages = 30;
	std::cout << "Named FragTrap constructor called" << std::endl;
}

FragTrap::FragTrap(const FragTrap & origin) : ClapTrap(origin)
{
	std::cout << "FragTrap copy constructor called\n";
}

FragTrap & FragTrap::operator=(const FragTrap & other)
{
	std::cout << "Scav trap copy assignment operator '=' called" << std::endl;
	if (this != &other)
    {
        ClapTrap::operator=(other);
    }
    return *this;
}
FragTrap::~FragTrap()
{
	std::cout << "FragTrap destructor called" << std::endl;
}

void FragTrap::highFivesGuys()
{
	std::cout << _name <<": High five guys? UwU" << std::endl; 
}


