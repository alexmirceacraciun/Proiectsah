#include "joc.hpp"
Tabla& Joc::getTabla() {
    return tabla;
}
Joc::Joc() {
    terminat = false;
    randAlb = true;
    tabla.aranjeazaInitial();
}
bool Joc::esteTerminat() {
    return terminat;
}

void Joc::jocNou()
{
    tabla.aranjeazaInitial();
    terminat = false;
    randAlb = true;
}