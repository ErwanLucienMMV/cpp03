#include "clapTrap.hpp"
#include "scavTrap.hpp"

int main()
{
	{
	std::cout << "=== Default constructor ===\n";
    ClapTrap a;
    a.printStatus();

    std::cout << "\n=== Named constructor ===\n";
    ClapTrap b("Bob");
    b.printStatus();

    std::cout << "\n=== Attack tests ===\n";
    b.attack("enemy");
    b.attack("enemy");
    b.attack("enemy");
    b.printStatus();

    std::cout << "\n=== Damage tests ===\n";
    b.takeDamage(3);
    b.takeDamage(5);
    b.printStatus();

    std::cout << "\n=== Repair tests ===\n";
    b.beRepaired(4);
    b.beRepaired(10); // should cap at 10
    b.printStatus();

    std::cout << "\n=== Kill test ===\n";
    b.takeDamage(20); // overkill
    b.printStatus();

    std::cout << "\n=== Actions when dead ===\n";
    b.attack("enemy");
    b.beRepaired(5);

    std::cout << "\n=== Exhaustion test ===\n";
    ClapTrap c("EnergyGuy");
    for (int i = 0; i < 11; i++)
        c.attack("dummy"); // should exhaust
    c.printStatus();

    std::cout << "\n=== Copy assignment ===\n";
    a = c;
    a.printStatus();
	}
	{
	std::cout << "\n=== ScavTrap ===\n";
    std::cout << "\n=== CONSTRUCTION TEST ===\n";
    ScavTrap a("Alpha");
    ScavTrap b("Beta");

    std::cout << "\n=== BASIC BEHAVIOR TEST ===\n";
    a.attack("Target A");
    a.takeDamage(30);
    a.beRepaired(20);

    std::cout << "\n=== SPECIAL ABILITY TEST ===\n";
    a.guardGate();
    a.guardGate(); // should show already guarding

    std::cout << "\n=== COPY CONSTRUCTOR TEST ===\n";
    ScavTrap c(a);

    std::cout << "\n=== ASSIGNMENT OPERATOR TEST ===\n";
    b = a;

    std::cout << "\n=== STATUS TEST ===\n";
    a.printStatus();
    b.printStatus();
    c.printStatus();

    std::cout << "\n=== POLYMORPHISM TEST (IMPORTANT) ===\n";
    ClapTrap* ptr = new ScavTrap("Gamma");

    ptr->attack("Polymorphic Target");
    ptr->printStatus();

    delete ptr; // must show correct destructor order

    std::cout << "\n=== END OF MAIN ===\n";
	}
	return 0;
}