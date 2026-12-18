#ifndef TABLA_HPP_INCLUDED
#define TABLA_HPP_INCLUDED
#include "piesa.hpp"
class Tabla{
private:
    Piesa* a[8][8];
    void aseazaPiese(bool alba);
    public:
        Tabla();
        ~Tabla();
        void aranjeazaInitial();
        void goleste();
        void adaugaPiesa(Piesa* piesa);
        void stergePiesa(Piesa* piesa);
        Piesa* getPiesa(int linie, int coloana);
        Piesa* getMatrice();
        Pozitii pozitiiValide(Piesa* piesa);
};
#endif