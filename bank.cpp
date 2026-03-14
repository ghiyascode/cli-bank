#include "bank.h"
#include <iostream>
#include <string>

void Bank::new_account(const std::string& name, const Purse& initial_deposit) 
{
    //vault[name] = initial_deposit;
}

void Bank::curr_accounts() const 
{
    std::cout << "\nAccount List\n============\n";
    for (const auto& [name, balance] : vault) {
        std::cout << name << " with " << balance << '\n';
    }
}

Purse Bank::total() const 
{
    Purse total;
    for (const auto& [name, balance] : vault) 
    {
        total += balance;
    }
    return total;
}

int main() 
{
    std::cout << "Welcome to Ye Olde Bank of Merry England\n\n";

    Bank bank;
    int num_accounts;
    std::cout << "How many accounts? ";
    std::cin >> num_accounts;
    std::cin.ignore(); // Ignore leftover newline from previous input

    std::map<std::string, Purse> vault;
    for (int i = 0; i < num_accounts; ++i)
    {
        std::string name;
        Purse purse;
        int pounds, shillings, pence;

        std::cout << "Name account " << (i + 1) << ": ";
        //std::cin.ignore();
        std::getline(std::cin, name);

        std::cout << "Enter your initial deposit (£3 4s5d): ";
        std::cin >> purse;

       bank.new_account(name, purse);

        std::cout << "Account " << name << " created with " << purse << "\n\n";
    }

    bank.curr_accounts();

    //Purse total = bank.total();
    std::cout << "\nTotal in bank is " << bank.total() << "\n";

}
