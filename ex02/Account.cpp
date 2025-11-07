#include "Account.hpp"
#include <iostream>
#include <string>
#include <ctime>
#include <cctype>

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

int  Account::getNbAccounts(void){
  return _nbAccounts;
}
int  Account::getTotalAmount(void){
  return _totalAmount;
}
int  Account::getNbDeposits(void){
  return _totalNbDeposits;
}
int  Account::getNbWithdrawals(void){
  return _totalNbWithdrawals;
}
void Account::displayAccountsInfos(void) {
  _displayTimestamp();
  std::cout << " accounts:" << _nbAccounts
      << ";total:" << _totalAmount
      << ";deposits:" << _totalNbDeposits
      << ";withdrawals:" << _totalNbWithdrawals << '\n' << std::flush;
}
Account::Account(int initial_deposit) : 
    _accountIndex(_nbAccounts),
    _amount(initial_deposit),
    _nbDeposits(0),
    _nbWithdrawals(0) {
    _nbAccounts++;
    _totalAmount += initial_deposit;
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";amount:" << _amount
              << ";created" << '\n' << std::flush;
}

Account::~Account(void) {
    _displayTimestamp();
    std::cout << " index:" << _accountIndex
              << ";amount:" << _amount
              << ";closed" << '\n' << std::flush;
}


void  Account::makeDeposit(int deposit){
  _displayTimestamp();
  std::cout << " index:" << _accountIndex
      << ";p_amount:" << _amount
      << ";deposit:" << deposit << std::flush;
  _totalAmount += deposit;
  _totalNbDeposits++;
  _amount += deposit;
  _nbDeposits++;
  std::cout << ";amount:" << _amount
      << ";nb_deposits:" << _nbDeposits << '\n' << std::flush;
}

bool  Account::makeWithdrawal(int withdrawal){
  _displayTimestamp();
  std::cout << " index:" << _accountIndex
        << ";p_amount:" << _amount
        << ";withdrawal:" << std::flush;
  if (withdrawal > _amount)
  {
    std::cout << "refused" << '\n' << std::flush;
    return false;
  }
  _amount -= withdrawal;
  _nbWithdrawals++;
  _totalAmount -= withdrawal;
  _totalNbWithdrawals++;
  std::cout << withdrawal
        << ";amount:" << _amount
        << ";nb_withdrawals:" << _nbWithdrawals << '\n' << std::flush;
  return true;
}

int Account::checkAmount(void) const {
    return _amount;
}

void Account::displayStatus(void) const {
  _displayTimestamp();
  std::cout << " index:" << _accountIndex
      << ";amount:" << _amount
      << ";deposits:" << _nbDeposits
      << ";withdrawals:" << _nbWithdrawals << '\n' << std::flush;
}

void Account::_displayTimestamp(void) {
    std::time_t now = std::time(0);
    std::tm* timeinfo = std::localtime(&now);
    char time[20];
    
    std::strftime(time, sizeof(time), "%Y%m%d_%H%M%S", timeinfo);
    std::cout << "[" << time << "]";
}