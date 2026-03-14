#include "purse.h"
#include <sstream>

Purse& Purse::operator++()
{
    ++_pence;  
    rationalize();   
    return *this; 
}

Purse Purse::operator++(int)
{
    Purse curr = *this; 
    ++(*this);       
    return curr;
}

Purse Purse::operator+(const Purse& rhs) const 
{
    Purse result(_pounds + rhs._pounds, _shillings + rhs._shillings, _pence + rhs._pence);
    result.rationalize(); 
    return result;
}

Purse Purse::operator-(const Purse& rhs) const 
{
    Purse result(_pounds - rhs._pounds, _shillings - rhs._shillings, _pence - rhs._pence);
    result.rationalize();
    return result;
}

Purse& Purse::operator+=(const Purse& rhs) {
    _pounds += rhs._pounds;
    _shillings += rhs._shillings;
    _pence += rhs._pence;
    rationalize();
    return *this;
}

Purse& Purse::operator-=(const Purse& rhs) 
{
    _pounds -= rhs._pounds;
    _shillings -= rhs._shillings;
    _pence -= rhs._pence;
    rationalize(); 
    return *this; 
}

std::istream& operator>>(std::istream& is, Purse& purse) 
{    
    std::string input;    
    std::getline(is, input);

    std::istringstream iss(input); 
    std::string poundSymbol;
    char sChar, dChar;   
    int pounds, shillings, pence;
    iss >> poundSymbol >> pounds >> shillings >> sChar >> pence >> dChar;

    if (poundSymbol == purse.pound_utf8 && sChar == 's' && dChar == 'd') 
    {
        purse._pounds = pounds;
        purse._shillings = shillings;
        purse._pence = pence;
        purse.rationalize();
    }
    return is;
}
std::ostream& operator<<(std::ostream& os, const Purse& purse) 
{    
    os << purse.pound_utf8 << purse._pounds << " " << purse._shillings << "s" << purse._pence << "d";    
    return os;
}