#include "scavTrap.hpp"

ScavTrap::ScavTrap(): ClapTrap(), _isGateGuarding(false)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamages = 20;
	std::cout << "Default ScavTrap constructor called" << std::endl;
}

ScavTrap::ScavTrap(const std::string & name) : ClapTrap(name), _isGateGuarding(false)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamages = 20;
	std::cout << "Named ScavTrap constructor called" << std::endl;
}

ScavTrap::ScavTrap(const ScavTrap & origin) : ClapTrap(origin), _isGateGuarding(origin._isGateGuarding)
{
	std::cout << "ScavTrap copy constructor called\n";
}

ScavTrap & ScavTrap::operator=(const ScavTrap & other)
{
	std::cout << "Scav trap copy assignment operator '=' called" << std::endl;
	if (this != &other)
    {
        ClapTrap::operator=(other);
		_isGateGuarding = other._isGateGuarding;
    }
    return *this;
}
ScavTrap::~ScavTrap()
{
	std::cout << "ScavTrap destructor called" << std::endl;
}

void ScavTrap::attack(const std::string& target)
{
	if (this->isDead() || this->isExhausted())
	{
		std::cout << _name << " was not in condition to attack anyone" << std::endl;
	}
	else
	{
		_energyPoints--;
		std::cout << "ScavTrap "<< _name <<" attacks "<< target << ", causing " << _attackDamages << " points of damage, he's super agressive!";
		if (this->isExhausted())
		{
			std::cout << " but is now exhausted";
		}
		std::cout << std::endl;
	}
}

void ScavTrap::printStatus(void) const
{
	std::cout << "Information about that clapTrap\n";
	std::cout << "name: "<< _name << '\n';
	std::cout << "HPs: " << _hitPoints << '\n';
	std::cout << "EnergyPoints: " << _energyPoints << '\n';
	std::cout << "AttackDamages: " << _attackDamages << '\n';
	std::cout << "IsDead: "<< this->isDead() << '\n';
	std::cout << "IsExhausted: " << this->isExhausted() << '\n';
	std::cout << "Is in gate guarding mode: " << this->_isGateGuarding << std::endl;
}
void ScavTrap::guardGate()
{
	if (_isGateGuarding)
		std::cout << "ScavTrap is already guarding a door" << std::endl;
	else
	{
		_isGateGuarding = true;
		std::cout << "ScavTrap duty called, it is now guarding this door" << std::endl;
	}
}