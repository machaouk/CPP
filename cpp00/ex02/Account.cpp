#include "Account.hpp"

#include <iostream>
#include <ctime>
#include <string>

int     Account::getNbAccounts(void)
{
        return (_nbAccounts);
}

int     Account::getTotalAmount(void)
{
        return (_totalAmount);
}

int     Account::getNbDeposits(void)
{
        return (_totalNbDeposits);
}

int     Account::getNbWithdrawals(void)
{
        return (_totalNbWithdrawals);
}

int Account::_nbAccounts{0}; 
int Account::_totalAmount{0};
int Account::_totalNbDeposits{0};
int Account::_totalNbWithdrawals{0};



Account::Account()
: _accountIndex {0},  _amount {0}, _nbDeposits {0}, _nbWithdrawals {0}
{
}

Account::Account(int initial_deposit)
: _accountIndex {_nbAccounts}, _amount {initial_deposit}, _nbDeposits {0}, _nbWithdrawals {0}
{
        _nbAccounts++;
        _totalAmount += initial_deposit;
        _displayTimestamp();
        std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";created" << std::endl;
}

Account::~Account(void)
{
        _displayTimestamp();
        std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";closed" << std::endl;
}

void	Account::_displayTimestamp( void )
{
        std::time_t t = std::time(nullptr);
        std::tm tm = *std::localtime(&t);
        char buffer[80];

        std::strftime(buffer, sizeof(buffer), "[%Y%m%d_%H%M%S] ", &tm);
        std::cout << buffer;
        return ;
}


void    Account::displayAccountsInfos(void)
{
        _displayTimestamp();
        std::cout << " accounts:" << _nbAccounts << ";total:" << _totalAmount << ";deposits:" << _totalNbDeposits << ";withdrawals:" << _totalNbWithdrawals <<  std::endl;
        return ;
}

void	Account::displayStatus(void) const
{
        _displayTimestamp();
        std::cout << " index:" << _accountIndex << ";amount:" << _amount << ";deposits:" << _nbDeposits << ";withdrawals:" << _nbWithdrawals <<  std::endl;     
        return ;
}

void	Account::makeDeposit(int deposit)
{
        _displayTimestamp();
        std::cout << " index:" << _accountIndex << ";p_amount:" << _amount << ";deposit:" << deposit;
        
        _amount += deposit;
        _nbDeposits++;
        _totalAmount += deposit;
        _totalNbDeposits++;
        std::cout << ";amount:" << _amount << ";nb_deposits:" << _nbDeposits << std::endl;
        return ;
}

bool	Account::makeWithdrawal( int withdrawal )
{
        _displayTimestamp();
        std::cout << " index:" << _accountIndex << ";p_amount:" << _amount;
        if(withdrawal > _amount)
        {
                std::cout << ";withdrawal:refused" << std::endl;
                return (false);
        }    
        else
        {
                _amount -= withdrawal;
                _nbWithdrawals++;
                _totalAmount -= withdrawal;
                _totalNbWithdrawals++;
                std::cout << ";withdrawal:" << withdrawal << ";amount:" << _amount << ";nb_withdrawals:" << _nbWithdrawals << std::endl;
        }   
        return (true); 
}

int		Account::checkAmount( void ) const
{
        return (_amount);
}