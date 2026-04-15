#include "fragTrap.hpp"

int main()
{
    std::cout << "\n=== FRAGTRAP CONSTRUCTION TEST ===\n";
    FragTrap a("FragA");
    FragTrap b("FragB");

    std::cout << "\n=== STATUS TEST ===\n";
    a.printStatus();
    b.printStatus();

    std::cout << "\n=== ATTACK TEST (INHERITED) ===\n";
    a.attack("Target 1");
    a.attack("Target 2");

    std::cout << "\n=== DAMAGE TEST ===\n";
    a.takeDamage(40);
    a.printStatus();

    std::cout << "\n=== REPAIR TEST ===\n";
    a.beRepaired(30);
    a.printStatus();

    std::cout << "\n=== SPECIAL ABILITY TEST ===\n";
    a.highFivesGuys();

    std::cout << "\n=== COPY CONSTRUCTOR TEST ===\n";
    FragTrap c(a);
    c.printStatus();

    std::cout << "\n=== ASSIGNMENT OPERATOR TEST ===\n";
    b = a;
    b.printStatus();

    std::cout << "\n=== POLYMORPHISM TEST ===\n";
    ClapTrap* ptr = new FragTrap("FragPoly");

    ptr->attack("Polymorphic Target");
    ptr->printStatus();

    delete ptr;

    std::cout << "\n=== END OF MAIN ===\n";
    return 0;
}