// Llogarit dhe shfaq mesataren e notave.
void shfaqMesataren(int notat[], int n) {
    if (n == 0) {
        cout << "Nuk ka nota.\n";
        return;
    }

    int shuma = 0;

    for (int i = 0; i < n; i++) {
        shuma += notat[i];
    }

    cout << "Mesatarja: " << (double)shuma / n << "\n";
}
