#ifndef PIESA_HPP_INCLUDED
#define PIESA_HPP_INCLUDED

struct Pozitie
{
    int linie;
    int coloana;
};
struct Pozitii
{
    Pozitie pozitii[28];
    int n = 0;
};
class Piesa {
private:
    bool alba;
    int linie;
    int coloana;
    bool mutata = false;
public:
    Piesa(int alba, int linie, int coloana);
    ~Piesa();
    virtual char litera();
    int getLinie();
    int getColoana();
    bool esteAlba();
    void mutasion(int col, int lin);
    bool esteMutata();
    
        
};

#endif // PIESA_HPP_INCLUDED