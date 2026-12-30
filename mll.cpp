#include "mll.h"


void createListTim(ListTim &L) {
    L.first = NULL;
}

bool isEmptyTim(ListTim L) {
    return L.first == NULL;
}

bool isEmptyPemain(adrTim T) {
    return T == NULL || T->firstChild == NULL;
}

adrTim alokasiTim(string namaTim, string asalKampus, string pelatih) {
    adrTim T = new elmTim;
    T->namaTim = namaTim;
    T->asalKampus = asalKampus;
    T->pelatih = pelatih;
    T->firstChild = NULL;
    T->next = NULL;
    return T;
}

adrPemain alokasiPemain(string idPemain, string nickname, string role, int poin){
    adrPemain P = new elmPemain;
    P->idPemain = idPemain;
    P->nickname = nickname;
    P->role = role;
    P->poin = poin;
    P->next = NULL;
    return P;
}

void dealokasiTim(adrTim &T){
    delete T;
    T = NULL;
}

void dealokasiPemain(adrPemain &P){
    delete P;
    P = NULL;
}

void insertLastTim(ListTim &L, adrTim T){
    if (isEmptyTim(L)) {
        L.first = T;
    } else {
        adrTim last = L.first;
        while (last->next != NULL) {
            last = last->next;
        }
        last->next = T;
    }
}

void insertFirstPemain(adrTim T, adrPemain P){
    P->next = T->firstChild;
    T->firstChild = P;
}

adrTim findTim(ListTim L, string namaTim){
    adrTim T = L.first;
    while (T != NULL && T->namaTim != namaTim) {
        T = T->next;
    }
    return T;
}

adrPemain findPemainInTim(adrTim T, string idPemain){
    if (T == NULL) {
        return NULL;
    }

    adrPemain P = T->firstChild;
    while (P != NULL && P->idPemain != idPemain) {
        P = P->next;
    }
    return P;
}

adrPemain findPemainByID(ListTim L, string idPemain, adrTim &timInduk){
    adrPemain P = NULL;
    timInduk = NULL;
    for (adrTim T = L.first; T != NULL && P == NULL; T = T->next) {
        P = findPemainInTim(T, idPemain);
        if (P != NULL) {
            timInduk = T;
        }
    }
    return P;
}

void cariDanTampilPemain(ListTim L, string keyword){
    bool found = false;
    for (adrTim T = L.first; T != NULL; T = T->next) {
        for (adrPemain P = T->firstChild; P != NULL; P = P->next) {
            if (P->idPemain == keyword || P->nickname == keyword) {
                cout << "[" << P->idPemain << "] " << P->nickname << " [" << P->role << "] " << P->poin << " poin | Tim: " << T->namaTim << endl;
                found = true;
            }
        }
    }
    if (!found) {
        cout << "Pemain tidak ditemukan." << endl;
    }
}

bool isRelasiTimPemain(ListTim L, string namaTim, string idPemain){
    adrTim T = findTim(L, namaTim);
    return findPemainInTim(T, idPemain) != NULL;
}


void deletePemainMLL(adrTim T, adrPemain &P){
    if (T != NULL && P != NULL){
        bool ketemu = false;
        if (T->firstChild == P) {
            T->firstChild = P->next;
            ketemu = true;
        } else {
            adrPemain prev = T->firstChild;
            while (prev != NULL && prev->next != P) {
                prev = prev->next;
            }
            if (prev != NULL) {
                prev->next = P->next;
                ketemu = true;
            }
        }
        if (ketemu) {
            P->next = NULL;
            dealokasiPemain(P);
        }
    }
}

void deleteTimMLL(ListTim &L, adrTim &T){
    if (L.first != NULL && T != NULL) {
        bool ketemu = false;
        if (L.first == T) {
            L.first = T->next;
            ketemu = true;
        } else {
            adrTim prev = L.first;
            while (prev != NULL && prev->next != T) {
                prev = prev->next;
            }
            if (prev != NULL) {
                prev->next = T->next;
                ketemu = true;
            }
        }
        if (ketemu) {
            T->next = NULL;
            while (T->firstChild != NULL) {
                adrPemain P = T->firstChild;
                T->firstChild = P->next;
                P->next = NULL;
                dealokasiPemain(P);
            }
            dealokasiTim(T);
        }
    }
}

void showAllTim(ListTim L) {
    if (isEmptyTim(L)) {
        cout << "Tidak ada tim yang terdaftar." << endl;
    } else {
        adrTim T = L.first;
        while (T != NULL) {
            cout << "Tim: " << T->namaTim << " | Kampus: " << T->asalKampus << " | Pelatih: " << T->pelatih << endl;
            T = T->next;
        }
    }
}

void showPemainByTim(adrTim T){
    if (isEmptyPemain(T)) {
        cout << "Tidak ada pemain yang terdaftar di tim ini." << endl;
    } else {
        adrPemain P = T->firstChild;
        while (P != NULL) {
            cout << "[" << P->idPemain << "] " << P->nickname << " [" << P->role << "] " << P->poin << " poin" << endl;
            P = P->next;
        }
    }
}

void showAllTimDanPemain(ListTim L){
    if (isEmptyTim(L)) {
        cout << "Tidak ada tim yang terdaftar." << endl;
    } else {
        adrTim T = L.first;
        while (T != NULL) {
            cout << "Tim: " << T->namaTim << " | Kampus: " << T->asalKampus << " | Pelatih: " << T->pelatih << endl;
            showPemainByTim(T);
            T = T->next;
        }
    }
}

void showAllPemainDanTim(ListTim L){
    bool ada = false;
    for (adrTim T = L.first; T != NULL; T = T->next) {
        for (adrPemain P = T->firstChild; P != NULL; P = P->next) {
            cout << "[" << P->idPemain << "] " << P->nickname << " [" << P->role << "] " << P->poin << " poin | Tim: " << T->namaTim << endl;
            ada = true;
        }
    }
    if (!ada) {
        cout << "Tidak ada pemain yang terdaftar." << endl;
    }
}

int countTim(ListTim L){
    int count = 0;
    for (adrTim T = L.first; T != NULL; T = T->next) {
        count++;
    }
    return count;
}

int countPemainByTim(adrTim T){
    if (T == NULL) {
        return 0;
    }
    int count = 0;
    for (adrPemain P = T->firstChild; P != NULL; P = P->next) {
        count++;
    }
    return count;
}

int countTimPerPemain(ListTim L, string idPemain){
    adrTim T;
    adrPemain P = findPemainByID(L, idPemain, T);
    if (P != NULL) {
        return 1; 
    } else {
        return 0;
    }
}