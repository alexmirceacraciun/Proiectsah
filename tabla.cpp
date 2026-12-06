#include <iostream>
using namespace std;

#include "piese.hpp"
#include "tabla.hpp"
Tabla::Tabla(){
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            a[i][j]=nullptr;
        }
    }
}

Tabla::~Tabla(){
    goleste();
    //cout << "destructor";
}
void Tabla::goleste(){
    for(int i=0;i<8;i++){
        for(int j=0;j<8;j++){
            delete a[i][j];
            a[i][j]=nullptr;
        }
    }
}
void Tabla::adaugaPiesa(Piesa* piesa) {
    int l = piesa->getLinie();
    int c = piesa->getColoana();
    delete a[l][c];
    a[l][c] = piesa;
}
void Tabla::aseazaPiese(bool alba){
    int l, lp;   // linia pieselor mari si linia pionilor
    if (alba) {
        l = 0;
        lp = 1;
    } else {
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
void Tabla::aranjeazaInitial(){
    goleste();
    aseazaPiese(true); //albele
    aseazaPiese(false);  //negrele

}
Piesa* Tabla::getPiesa(int linie, int coloana) {
    if (linie < 0 || linie > 7 || coloana < 0 || coloana > 7)
        return nullptr;
    return a[linie][coloana];
}
