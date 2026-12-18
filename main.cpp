#include <iostream>
#include <cstring>
#include "tabla.hpp"
#include "joc.hpp"
#include "piesa.hpp"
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
    Tabla&t = joc.getTabla();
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
    cout << "Litere mici = alb, mari = negru (K rege, Q regina, R turn, B nebun, N cal, P pion)\n";

    if (joc.esteTerminat()) {
        cout << "Joc terminat!" << endl;
    }
}
void faMutare(Joc&joc)
{
    cout  << "Da-mi pozitia piesei ";
    char poz[3];
    cin.ignore();
    cin.getline(poz, 3);
    int col = int(poz[0]) - 'a';
    int lin = int(poz[1]) - '0' - 1;
    Tabla&tabla = joc.getTabla();
    Piesa* p = tabla.getPiesa(lin, col);

    if (p != nullptr)
    {
        char s = p->litera();
        if (p->esteAlba())
            s = s - 'A' + 'a';
        cout << '['<< char(col+'a') << ',' << lin +1 << ']' << s << endl;
        cout << "Introdu destinatia piesei ";
        char des[3];
        //cin.ignore();
        cin.getline(des, 3);
        int dcol = int(des[0]) - 'a';
        int dlin = int(des[1]) - '0' - 1;
        Pozitii poz = tabla.pozitiiValide(p);
        bool valid = false;
        for (int i = 0; i <= poz.n - 1; i++)
        {
            int l = poz.pozitii[i].linie;
            int c = poz.pozitii[i].coloana;
            if (l == dlin && c == dcol)
            {
                valid = true;
                break;
            }
        }
        if (valid == true)
        {
            tabla.stergePiesa(p);
            p->mutasion(dcol, dlin);
            tabla.adaugaPiesa(p);
        }
        else
        {
            cout << "Invalid";
        }

}
    else
    {
        cout << "nu exista piesa la pozitia " << '[' << col << ',' << lin << ']';
    }

}
int main()
{
    Joc joc;
    while (true) {
        afiseazaTabla(joc);
        cout << "\n===== SAH - meniu =====\n"
             << "1. Afiseaza tabla\n"
             << "2. Fa o mutare\n"
             << "3. Joc nou\n"
             << "0. Iesire\n"
             << "Optiune: ";
        int op = citesteOptiune();
        switch (op) {
            case 1: afiseazaTabla(joc); break;
            case 2: faMutare(joc); break;
            case 3: joc.jocNou();break;
            case 0: cout << "La revedere!\n"; return 0;
            default: cout << "Optiune inexistenta.\n";
        }
        system("cls");
    }
}

