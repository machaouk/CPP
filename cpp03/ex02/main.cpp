#include <iostream>
#include "FragTrap.hpp"

int main() {
    std::cout << "### TEST 1: Construction Chain ###" << std::endl;
    std::cout << "Expected: ClapTrap Constructor -> FragTrap Constructor" << std::endl;
    
    // 1. Create the FragTrap
    FragTrap robot("Gus");

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 2: Unique Ability (highFivesGuys) ###" << std::endl;
    // 2. Test the specific FragTrap function
    robot.highFivesGuys();

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 3: Attack (Verifying Stats) ###" << std::endl;
    std::cout << "Expected: FragTrap [name] attacks... causing 30 points of damage!" << std::endl;
    
    // 3. Attack function
    // Unlike ScavTrap, FragTrap does NOT override attack() in the subject requirements explicitly,
    // BUT it must use the AttackDamage of 30.
    // *If you overrode it:* You will see your custom message.
    // *If you didn't override it:* You will see ClapTrap message but with 30 damage.
    robot.attack("TargetDummy");

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 4: Inherited Functions ###" << std::endl;
    std::cout << "Expected: ClapTrap logic for damage and repair" << std::endl;

    // 4. Inherited takeDamage (From ClapTrap)
    robot.takeDamage(50); // HP drops from 100 to 50

    // 5. Inherited beRepaired (From ClapTrap)
    robot.beRepaired(20); // HP rises to 70

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 5: Orthodox Canonical Form ###" << std::endl;
    {
        std::cout << "Creating copyRobot..." << std::endl;
        FragTrap copyRobot(robot);
        copyRobot.highFivesGuys();

        std::cout << "\nCreating assignedRobot..." << std::endl;
        FragTrap assignedRobot("OldName");
        assignedRobot = robot;
        
        std::cout << "\nDestructing copies..." << std::endl;
    }

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 6: Destruction Chain ###" << std::endl;
    std::cout << "Expected: FragTrap Destructor -> ClapTrap Destructor" << std::endl;

    return 0;
}