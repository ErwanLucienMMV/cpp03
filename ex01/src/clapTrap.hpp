#ifndef CLAPTRAP_H
#define CLAPTRAP_H

#include <string>
#include <iostream>

class ClapTrap
{
	private:

	protected:
		std::string _name;
		int _hitPoints;
		int _energyPoints;
		int _attackDamages;

	public:
		ClapTrap();
		ClapTrap(std::string name);
		virtual ~ClapTrap();
		ClapTrap(const ClapTrap& other);
		ClapTrap & operator=(const ClapTrap &origin);
		bool isDead(void) const;
		bool isExhausted(void) const;
		virtual void attack(const std::string& target);
		void takeDamage(unsigned int amount);
		void beRepaired(unsigned int amount);
		virtual void printStatus(void) const;
};

#endif