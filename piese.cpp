#include <iostream>
using namespace std;

#include "piese.hpp"
#include "tabla.hpp"

Pion::Pion(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {
    
}
char Pion::litera() {
    return 'P';
}



Rege::Rege(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {

}
char Rege::litera() {
    return 'K';
}

Regina::Regina(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {

}
char Regina::litera() {
    return 'Q';
}

Turn::Turn(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {
}
char Turn::litera() {
    return 'R';
}

Nebun::Nebun(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {
}
char Nebun::litera() {
    return 'B';
}


Cal::Cal(bool alba, int linie, int coloana) : Piesa(alba, linie, coloana) {

}
char Cal::litera() {
    return 'N';
}
