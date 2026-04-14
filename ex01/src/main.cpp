#include "clapTrap.hpp"

int main()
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

    return 0;
}