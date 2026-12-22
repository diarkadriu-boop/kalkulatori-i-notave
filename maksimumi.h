// TODO: Fatlum
// Gjen dhe shfaq noten me te larte.
void shfaqMaksimumin(int notat[], int n) {
    if (n == 0) {
        cout << "Nuk ka nota.\n";
        return;
    }

    int max = notat[0];

    for (int i = 1; i < n; i++) {
        if (notat[i] > max) {
            max = notat[i];
        }
    }

    cout << "Nota me e larte: " << max << "\n";
}
