#include "dll_browser.h"
#include <iostream>
using namespace std;

void initList(List &L) {
    L.first = NULL;
    L.last  = NULL;
}

void tambahRiwayat(List &L, string url) {
    Node* p = new Node;
    p->url = url;
    p->next = NULL;
    p->prev = NULL;

    if (L.first == NULL) {
        L.first = p;
        L.last  = p;
    } else {
        p->prev = L.last;
        L.last->next = p;
        L.last = p;
    }
}

Node* cariRiwayat(List L, string cari) {
    Node* p = L.first;
    while (p != NULL) {
        if (p->url == cari)
            return p;
        p = p->next;
    }
    return NULL;
}

void hapusRiwayat(List &L, string cari) {
    Node* p = cariRiwayat(L, cari);

    if (p != NULL) {
        if (p == L.first && p == L.last) {
            L.first = NULL;
            L.last  = NULL;
        }
        else if (p == L.first) {
            L.first = p->next;
            L.first->prev = NULL;
        }
        else if (p == L.last) {
            L.last = p->prev;
            L.last->next = NULL;
        }
        else {
            p->prev->next = p->next;
            p->next->prev = p->prev;
        }
        delete p;
    }
}

void backward(List L, string target) {
    Node* p = cariRiwayat(L, target);

    if (p == NULL) {
        cout << "Proses backward gagal." << endl;
    } else {
        Node* temp = L.last;
        while (temp != NULL && temp != p->prev) {
            cout << temp->url << endl;
            temp = temp->prev;
        }
    }
}

