#include <iostream>
#include "FragTrap.hpp"

int main() {
    FragTrap robot("Gus");
    robot.highFivesGuys();
    robot.attack("TargetDummy");
    robot.takeDamage(50);
    robot.beRepaired(20);

    std::cout << std::endl;
    FragTrap copyRobot(robot);
    copyRobot.highFivesGuys();

    std::cout << std::endl;
    FragTrap assignedRobot("OldName");
    assignedRobot = robot;
        
    std::cout << std::endl;

    return 0;
}