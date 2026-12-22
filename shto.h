// Lexon nje note dhe e ruan ne varg. Kthen numrin e ri te notave.
int shtoNote(int notat[], int n) {
    if (n == 100) {
        cout << "Vargu eshte plot.\n";
        return n;
    }

    int nota;
    cout << "Nota (5-10): ";
    cin >> nota;

    if (nota < 5 || nota > 10) {
        cout << "Nota nuk eshte e vlefshme.\n";
        return n;
    }

    notat[n] = nota;
    return n + 1;
}
