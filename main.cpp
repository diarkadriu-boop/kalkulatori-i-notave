#include <iostream>
using namespace std;

#include "shto.h"
#include "shfaq.h"
#include "mesatarja.h"
#include "maksimumi.h"

int main() {
    int notat[100];   // vargu ku ruhen notat
    int n = 0;        // sa nota kemi deri tani
    int zgjedhja;

    do {
        cout << "\n1. Shto note\n";
        cout << "2. Shfaq notat\n";
        cout << "3. Mesatarja\n";
        cout << "4. Nota me e larte\n";
        cout << "0. Dil\n";
        cout << "Zgjedhja: ";
        zgjedhja = 0;     // nese shkruhet shkronje, programi mbyllet
        cin >> zgjedhja;

        if (zgjedhja == 1)
            n = shtoNote(notat, n);
        else if (zgjedhja == 2)
            shfaqNotat(notat, n);
        else if (zgjedhja == 3)
            shfaqMesataren(notat, n);
        else if (zgjedhja == 4)
            shfaqMaksimumin(notat, n);
        else if (zgjedhja != 0)
            cout << "Zgjedhje e gabuar.\n";
    } while (zgjedhja != 0);

    return 0;
}
