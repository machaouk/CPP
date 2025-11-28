#include "ScavTrap.hpp"


int main() {
        ScavTrap robot("Serena");
        robot.guardGate();
        robot.attack("TargetDummy");
        robot.takeDamage(30);
        robot.beRepaired(10);

        std::cout << std::endl;
        ScavTrap copyRobot(robot); 
        copyRobot.guardGate();
        
        std::cout << std::endl;
        ScavTrap assignedRobot("OldName");
        assignedRobot = robot; 
        assignedRobot.guardGate();

        std::cout << std::endl;
        return 0;
}