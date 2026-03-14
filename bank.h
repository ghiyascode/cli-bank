#ifndef BANK_H
#define BANK_H

#include <map>
#include <string>
#include "purse.h"

class Bank 
{
    private:
        std::map<std::string, Purse> vault;

    public:   
        void new_account(const std::string& name, const Purse& initial_deposit);   
        void curr_accounts() const;    
        Purse total() const;
};

#endif