#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include "clapTrap.hpp"

class ScavTrap : public ClapTrap
{
	private:
		bool _isGateGuarding;
	public:
		ScavTrap();
		ScavTrap(const std::string & name);
		ScavTrap(const ScavTrap & origin);
		ScavTrap & operator=(const ScavTrap & other);
		~ScavTrap();

		void printStatus(void) const /*override*/;
		void attack(const std::string& target) /*override*/;
		void guardGate();
};

#endif