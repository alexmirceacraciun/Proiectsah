#include <iostream>
using namespace std;
#include "piese.hpp"
#include "tabla.hpp"
Tabla::Tabla() {
    for (int i = 0;i < 8;i++) {
        for (int j = 0;j < 8;j++) {
            a[i][j] = nullptr;
        }
    }
}

Tabla::~Tabla() {
    goleste();
    //cout << "destructor";
}
void Tabla::goleste() {
    for (int i = 0;i < 8;i++) {
        for (int j = 0;j < 8;j++) {
            delete a[i][j];
            a[i][j] = nullptr;
        }
    }
}
void Tabla::stergePiesa(Piesa* piesa) {
    int l = piesa->getLinie();
    int c = piesa->getColoana();
    //delete a[l][c];
    a[l][c] = nullptr;
}
void Tabla::adaugaPiesa(Piesa* piesa) {
    int l = piesa->getLinie();
    int c = piesa->getColoana();
    delete a[l][c];
    a[l][c] = piesa;
}
void Tabla::aseazaPiese(bool alba) {
    int l, lp;
    bool m = false;// linia pieselor mari si linia pionilor
    if (alba) {
        l = 0;
        lp = 1;
    }
    else {
        l = 7;
        lp = 6;
    }
    cout.flush();
    adaugaPiesa(new Turn(alba, l, 0));
    adaugaPiesa(new Cal(alba, l, 1));
    adaugaPiesa(new Nebun(alba, l, 2));
    adaugaPiesa(new Regina(alba, l, 3));
    adaugaPiesa(new Rege(alba, l, 4));
    adaugaPiesa(new Nebun(alba, l, 5));
    adaugaPiesa(new Cal(alba, l, 6));
    adaugaPiesa(new Turn(alba, l, 7));
    for (int c = 0; c < 8; c++)
        adaugaPiesa(new Pion(alba, lp, c));
}
void Tabla::aranjeazaInitial() {
    goleste();
    aseazaPiese(true); //albele
    aseazaPiese(false);  //negrele

}
Piesa* Tabla::getPiesa(int linie, int coloana) {
    if (linie < 0 || linie > 7 || coloana < 0 || coloana > 7)
        return nullptr;
    return a[linie][coloana];
}
Pozitii Tabla::pozitiiValide(Piesa* piesa)
{
    Pozitii pozitii;
    if (auto* pt = dynamic_cast<Cal*>(piesa))
    {
        int linie = piesa->getLinie();
        int coloana = piesa->getColoana();
        if (piesa->esteAlba() == true)
        {
            
            Piesa* p = getPiesa(linie + 2, coloana + 1);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 2;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 2, coloana - 1);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 2;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana - 2);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana - 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana - 2);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana - 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 2, coloana - 1);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie - 2;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 2, coloana + 1);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie - 2;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana + 2);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana + 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana + 2);
            if (p == nullptr || p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana + 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
        }
        else
        {
            Piesa* p = getPiesa(linie + 2, coloana + 1);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie + 2;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 2, coloana - 1);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie + 2;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana - 2);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana - 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana - 2);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana - 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 2, coloana - 1);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 2;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 2, coloana + 1);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 2;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana + 2);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana + 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana + 2);
            if (p == nullptr || p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana + 2;
                pozitii.pozitii[pozitii.n++] = p;
            }
        }
    }
    if (auto* pt = dynamic_cast<Pion*>(piesa))
    {
        int linie = piesa->getLinie();
        int coloana = piesa->getColoana();
        if (piesa->esteAlba() == false)
        {
            Piesa* p = getPiesa(linie - 1, coloana);
            if (p == nullptr)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana;
                pozitii.pozitii[pozitii.n++] = p;
            }
            Piesa* p2 = getPiesa(linie - 2, coloana);
            if (piesa->esteMutata() == false && p == nullptr && p2 == nullptr)
            {
                Pozitie p;
                p.linie = linie - 2;
                p.coloana = coloana;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana + 1);
            if (p != nullptr && p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie - 1, coloana - 1);
            if (p != nullptr && p->esteAlba() == true)
            {
                Pozitie p;
                p.linie = linie - 1;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            
        }
        else
        {
            Piesa* p = getPiesa(linie + 1, coloana);
            if (p == nullptr)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana;
                pozitii.pozitii[pozitii.n++] = p;
            }
            Piesa* p2 = getPiesa(linie - 2, coloana);
            if (piesa->esteMutata() == false && p == nullptr && p2 == nullptr)
            {
                Pozitie p;
                p.linie = linie + 2;
                p.coloana = coloana;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana + 1);
            if (p != nullptr && p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana + 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
            p = getPiesa(linie + 1, coloana - 1);
            if (p != nullptr && p->esteAlba() == false)
            {
                Pozitie p;
                p.linie = linie + 1;
                p.coloana = coloana - 1;
                pozitii.pozitii[pozitii.n++] = p;
            }
        }
 
    }
    return pozitii;
}