#include <iostream>
#include "tabla.hpp"
#include "joc.hpp"
using namespace std;
int citesteOptiune(){
    int x;
    while (!(cin >> x)) {
        if (cin.eof()) return 0;
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Introduceti un numar: ";
    }
    return x;
}
void afiseazaTabla(Joc&joc){
    Tabla& t = joc.getTabla();
    cout << "\n    a b c d e f g h\n";
    cout << "   -----------------\n";
    for (int l = 7; l >= 0; l--) {
        cout << " " << l + 1 << "| ";
        for (int c = 0; c < 8; c++) {
            Piesa* p= t.getPiesa(l,c);
            if(p!=nullptr){
                char s = p->litera();
                if (p->esteAlba())
                    s = s-'A'+'a';
                cout << s << " ";
            }
            else
                cout << '.' << ' ';            // casuta goala
        }
        cout << "|" << l + 1 << "\n";
    }
    cout << "   -----------------\n";
    cout << "    a b c d e f g h\n";
    cout << "Litere mari = alb, mici = negru (K rege, Q regina, R turn, B nebun, N cal, P pion)\n";

    if (joc.esteTerminat()) {
        cout << "Joc terminat!" << endl;
    }
}
void faMutare()
{
    cout  << "Muta ";
}
int main()
{
    Joc joc;
    while (true) {
        cout << "\n===== SAH - meniu =====\n"
             << "1. Afiseaza tabla\n"
             << "2. Fa o mutare\n"
             << "3. Joc nou\n"
             << "0. Iesire\n"
             << "Optiune: ";
        int op = citesteOptiune();
        switch (op) {
            case 1: afiseazaTabla(joc); break;
            case 2: faMutare(); break;
            case 3: joc.jocNou();break;
            case 0: cout << "La revedere!\n"; return 0;
            default: cout << "Optiune inexistenta.\n";
        }

    }
}

