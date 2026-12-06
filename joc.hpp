#ifndef JOC_HPP_INCLUDED
#define JOC_HPP_INCLUDED
#include "tabla.hpp"

class Joc{
private:
    Tabla tabla;
    bool terminat;
    bool randAlb;
public:
    Joc();
    Tabla& getTabla();
    bool esteTerminat();
    void jocNou();

};


#endif // JOC_HPP_INCLUDED
