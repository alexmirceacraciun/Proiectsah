#ifndef PIESE_HPP_INCLUDED
#define PIESE_HPP_INCLUDED
#include "piesa.hpp"

class Pion : public Piesa {
public:
    Pion(bool alba, int linie, int coloana);
    char litera() override;
    
    
        
};
class Turn : public Piesa {
public:
    Turn(bool alba, int linie, int coloana);
    char litera() override;
    
};
class Rege : public Piesa {
public:
    Rege(bool alba, int linie, int coloana);
    char litera() override;
    
};
class Regina : public Piesa {
public:
    Regina(bool alba, int linie, int coloana);
    char litera() override;
    
};
class Cal : public Piesa {
public:
    Cal(bool alba, int linie, int coloana);
    char litera() override;
   
};
class Nebun : public Piesa {
public:
    Nebun(bool alba, int linie, int coloana);
    char litera() override;
    
};

#endif // PIESE_HPP_INCLUDED