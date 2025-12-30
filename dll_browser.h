#ifndef DLL_BROWSER_H
#define DLL_BROWSER_H

#include <string>
using namespace std;

struct Node {
    string url;
    Node* next;
    Node* prev;
};

struct List {
    Node* first;
    Node* last;
};

void initList(List &L);
void tambahRiwayat(List &L, string url);
Node* cariRiwayat(List L, string cari);
void hapusRiwayat(List &L, string cari);
void backward(List L, string target);

#endif

