#ifndef PURSE_H
#define PURSE_H
#include <iostream>
#include <cmath>
#include <string>

class Purse
{
    private:
        int _pounds;
        int _shillings;
        int _pence;

        const std::string pound_utf8 = "£";

        void rationalize() {
        
        if (_pence >= 12) 
        {
            _shillings += _pence / 12;
            _pence = _pence % 12;
            } else if (_pence < 0) {
                _shillings -= (std::abs(_pence) + 11) / 12;
                _pence = 12 - (std::abs(_pence) % 12);
            }
            if (_shillings >= 20) {
                _pounds += _shillings / 20;
                _shillings = _shillings % 20;
            } else if (_shillings < 0) {
                _pounds -= (std::abs(_shillings) + 19) / 20;
                _shillings = 20 - (std::abs(_shillings) % 20);
            }
        }
    public:
       Purse(int pounds = 0, int shillings = 0, int pence = 0) : _pounds(pounds), _shillings(shillings), _pence(pence) {rationalize();}
        friend std::ostream& operator<<(std::ostream& out, const Purse& p);
        friend std::istream& operator>>(std::istream& is, Purse& p); 

        inline int compare(const Purse& rhs) const 
        {
            if (_pounds != rhs._pounds) return _pounds - rhs._pounds;
            if (_shillings != rhs._shillings) return _shillings - rhs._shillings;
            return _pence - rhs._pence;
        }

        inline bool operator==(const Purse& rhs) const { return compare(rhs) == 0; }
        inline bool operator!=(const Purse& rhs) const { return compare(rhs) != 0; }
        inline bool operator<(const Purse& rhs) const { return compare(rhs) < 0; }
        inline bool operator>(const Purse& rhs) const { return compare(rhs) > 0; }
        inline bool operator<=(const Purse& rhs) const { return compare(rhs) <= 0; }
        inline bool operator>=(const Purse& rhs) const { return compare(rhs) >= 0; }

        Purse& operator++(); 
        Purse operator++(int); 

        Purse operator+(const Purse& rhs) const;
        Purse operator-(const Purse& rhs) const;
        Purse& operator+=(const Purse& rhs);
        Purse& operator-=(const Purse& rhs);

};

#endif