#include <iostream>
#include "dll_browser.h"
using namespace std;

int main() {
    List L;
    initList(L);

    int n;
    string url, target;

    cout << "Masukkan jumlah riwayat: ";
    cin >> n;
    cin.ignore();

    for (int i = 0; i < n; i++) {
        cout << "Masukkan URL ke-" << i + 1 << ": ";
        getline(cin, url);
        tambahRiwayat(L, url);
    }

    cout << "\nMasukkan URL tujuan backward: ";
    getline(cin, target);

    cout << "\nHasil Backward:\n";
    backward(L, target);

    return 0;
}

