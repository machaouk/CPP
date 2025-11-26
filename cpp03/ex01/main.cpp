// #include "ClapTrap.hpp"
#include "ScavTrap.hpp"


// int     main()
// {
//         // ClapTrap c("humanA");
//         ScavTrap robot("omer");
//         robot.attack("ahmad");
//         robot.beRepaired(12);
//         // c.attack("Humanb");
//         // c.beRepaired(12);
//         // c.takeDamage(2);
//         return (0);
// }


#include <iostream>
#include "ScavTrap.hpp"

int main() {
    std::cout << "### TEST 1: Construction Chain ###" << std::endl;
    std::cout << "Expected: ClapTrap Constructor -> ScavTrap Constructor" << std::endl;
    // 1. Create a ScavTrap
    // This triggers the chain: ClapTrap() -> ScavTrap()
    ScavTrap robot("Serena");

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 2: Unique Ability (guardGate) ###" << std::endl;
    // 2. Test the new function specific to ScavTrap
    robot.guardGate();

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 3: Overridden Function (attack) ###" << std::endl;
    std::cout << "Expected: ScavTrap specific attack message (Not ClapTrap's)" << std::endl;
    // 3. Test that ScavTrap uses its OWN attack message, not ClapTrap's
    // Check your console: It should say "ScavTrap Serena attacks..."
    robot.attack("TargetDummy");

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 4: Inherited Functions ###" << std::endl;
    std::cout << "Expected: ClapTrap logic for damage and repair" << std::endl;
    
    // 4. Test Inherited function takeDamage (from ClapTrap)
    // ScavTrap HP should drop from 100 to 70
    robot.takeDamage(30);

    // 5. Test Inherited function beRepaired (from ClapTrap)
    // ScavTrap HP should go up, Energy should go down (50 -> 49)
    robot.beRepaired(10);

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 5: Orthodox Canonical Form (Copy & Assign) ###" << std::endl;
    {
        // Test Copy Constructor
        std::cout << "Creating copyRobot from robot..." << std::endl;
        ScavTrap copyRobot(robot); 
        copyRobot.guardGate();

        // Test Assignment Operator
        std::cout << "\nCreating assignedRobot..." << std::endl;
        ScavTrap assignedRobot("OldName");
        assignedRobot = robot; 
        assignedRobot.guardGate();
        
        std::cout << "\nDestructing copies (End of scope)..." << std::endl;
    } // copyRobot and assignedRobot die here

    std::cout << "\n------------------------------------------------------------\n" << std::endl;

    std::cout << "### TEST 6: Destruction Chain ###" << std::endl;
    std::cout << "Expected: ScavTrap Destructor -> ClapTrap Destructor" << std::endl;
    
    // Main ends here. 'robot' (Serena) goes out of scope.
    return 0;
}