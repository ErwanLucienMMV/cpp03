#include "clapTrap.hpp"

ClapTrap::ClapTrap() : 
		_name( "default42"), 
		_hitPoints(10),
		_energyPoints(10),
		_attackDamages(0)
{
	std::cout << "Default ClapTrap constructor called" << std::endl;
}
ClapTrap::ClapTrap(std::string name) : 
		_name(name), 
		_hitPoints(10),
		_energyPoints(10),
		_attackDamages(0)
{
	std::cout << "Named ClapTrap constructor called with name " << name << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "Destructor called on ClapTrap " << this->_name << std::endl;
}

ClapTrap::ClapTrap(const ClapTrap& other) : _name(other._name),
	_hitPoints(other._hitPoints),
    _energyPoints(other._energyPoints),
    _attackDamages(other._attackDamages)
{
    std::cout << "ClapTrap copy constructor called\n";
}

ClapTrap & ClapTrap::operator=(const ClapTrap &origin)
{
	std::cout << "Copy assignment operator '=' called" << std::endl;
	if (this != &origin)
	{
		_name = origin._name; 
		_hitPoints = origin._hitPoints;
		_energyPoints = origin._energyPoints;
		_attackDamages = origin._attackDamages;
	}
	return (*this);
}
bool ClapTrap::isDead(void) const
{
	return (this->_hitPoints <= 0);
}
		
bool ClapTrap::isExhausted(void) const
{
	return (this->_energyPoints <= 0);
}

void ClapTrap::attack(const std::string& target)
{
	if (this->isDead() || this->isExhausted())
	{
		std::cout << _name << " was not in condition to attack anyone" << std::endl;
	}
	else
	{
		_energyPoints--;
		std::cout << "ClapTrap "<< _name <<" attacks "<< target << ", causing " << _attackDamages << " points of damage!";
		if (this->isExhausted())
		{
			std::cout << " but is now exhausted";
		}
		std::cout << std::endl;
	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	_hitPoints -=amount;
	if (this->isDead())
		std::cout << "ClapTrap " << _name << " was already dead" << "his body took " << amount << " of damages anyway" << std::endl;
	else
	{
		std::cout << "ClapTrap " << _name << " took " << amount << " of damages";
		if (this->isDead())
		{
			std::cout << " and died from the hit";
		}
		std::cout << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (this->isDead() || this->isExhausted())
	{
		std::cout << _name << " was not in condition to repair itself" << std::endl;
	}
	else
	{
		_hitPoints+= amount;
		std::cout << "ClapTrap " << _name << "is repaired for " << amount << " HPs";
		if (_hitPoints > 10)
		{
			std::cout << " and it is now full HP";
			_hitPoints = 10;
		}
		_energyPoints--;
		if (this->isExhausted())
		{
			std::cout << " but is now exhausted";
		}
		std::cout << std::endl;

	}
}

void ClapTrap::printStatus(void) const
{
	std::cout << "Information about that clapTrap\n";
	std::cout << "name: "<< _name << '\n';
	std::cout << "HPs: " << _hitPoints << '\n';
	std::cout << "EnergyPoints: " << _energyPoints << '\n';
	std::cout << "AttackDamages: " << _attackDamages << '\n';
	std::cout << "IsDead: "<< this->isDead() << '\n';
	std::cout << "IsExhausted: " << this->isExhausted() << std::endl;
}