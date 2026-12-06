#ifndef PIESA_HPP_INCLUDED
#define PIESA_HPP_INCLUDED
class Piesa{
private:
    bool alba;
    int linie;
    int coloana;
public:
    Piesa(int alba, int linie, int coloana);
    ~Piesa();
    virtual char litera();
    int getLinie();
    int getColoana();
    bool esteAlba();
};



#endif // PIESA_HPP_INCLUDED
