#include <iostream>
using namespace std;

#include "piesa.hpp"
Piesa::Piesa(int a, int l, int c){
    alba=a;
    linie=l;
    coloana=c;
}

Piesa::~Piesa(){

}
bool Piesa::esteAlba() { return alba; }
int Piesa::getLinie() { return linie; }
int Piesa::getColoana() { return coloana; }
char Piesa::litera(){
return 0;
}



