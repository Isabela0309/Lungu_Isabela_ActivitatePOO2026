#include <iostream>
using namespace std;

class Produs {
public:
    float pret;
    int stoc;

    void afiseaza() {
        cout << "Pret: " << pret << " lei" << endl;
        cout << "Stoc: " << stoc << " bucati" << endl;
    }

    float calculeazaValoareStoc() {
        return pret * stoc;
    }

    void vinde(int cantitate) {
        if (cantitate <= 0) {
            cout << "Cantitatea trebuie sa fie pozitiva." << endl;
        }
        else if (cantitate > stoc) {
            cout << "Stoc insuficient." << endl;
        }
        else {
            stoc = stoc - cantitate;
            cout << "S-au vandut " << cantitate << " bucati." << endl;
        }
    }
};

int main() {
    Produs pix;
    pix.pret = 3.5f;
    pix.stoc = 50;

    cout << "--- PIXURI ---" << endl;
    pix.afiseaza();

    float valoarePixuri = pix.calculeazaValoareStoc();
    cout << "Valoarea pixurilor: " << valoarePixuri << " lei" << endl;

    Produs caiet;
    caiet.pret = 12.5f;
    caiet.stoc = 20;

    cout << "\n--- CAIETE ---" << endl;
    caiet.afiseaza();

    float valoareCaiete = caiet.calculeazaValoareStoc();
    cout << "Valoarea caietelor: " << valoareCaiete << " lei" << endl;

    float valoareTotala = valoarePixuri + valoareCaiete;
    cout << "\nValoarea totala a stocului: "
         << valoareTotala << " lei" << endl;

    cout << "\n--- VINDEM 5 PIXURI ---" << endl;
    pix.vinde(5);
    pix.afiseaza();

    cout << "\n--- INCERCAM SA VINDEM 30 DE CAIETE ---" << endl;
    caiet.vinde(30);

    cout << "\n--- INCERCAM O CANTITATE INVALIDA ---" << endl;
    pix.vinde(-2);

    valoareTotala = pix.calculeazaValoareStoc()
                 + caiet.calculeazaValoareStoc();

    cout << "\nValoarea stocului ramas: "
         << valoareTotala << " lei" << endl;

    return 0;
}
