#ifndef MLL_H_INCLUDED
#define MLL_H_INCLUDED

#include <iostream>
#include <string>
using namespace std;

typedef struct elmPemain* adrPemain;
typedef struct elmTim* adrTim;

struct elmPemain {
    string idPemain;
    string nickname;
    string role;
    int poin;
    adrPemain next;
};

struct elmTim {
    string namaTim;
    string asalKampus;
    string pelatih;
    adrPemain firstChild;
    adrTim next;
};

struct ListTim {
    adrTim first;
};

void createListTim(ListTim &L);
// I.S.: L sembarang
// F.S.: L terbentuk kosong (L.first == NULL)

bool isEmptyTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Mengembalikan true jika L.first == NULL, false jika tidak

bool isEmptyPemain(adrTim T);
// I.S.: T terdefinisi (bisa NULL)
// F.S.: Mengembalikan true jika T == NULL atau T->firstChild == NULL

adrTim alokasiTim(string namaTim, string asalKampus, string pelatih);
// I.S.: Data tim (namaTim, asalKampus, pelatih) terdefinisi
// F.S.: Mengembalikan pointer ke elemen tim baru dengan firstChild dan next bernilai NULL

adrPemain alokasiPemain(string idPemain, string nickname, string role, int poin);
// I.S.: Data pemain (idPemain, nickname, role, poin) terdefinisi
// F.S.: Mengembalikan pointer ke elemen pemain baru dengan next bernilai NULL

void dealokasiTim(adrTim &T);
// I.S.: T menunjuk ke elemen tim yang sudah dilepas dari ListTim
// F.S.: Memori elemen tim dibebaskan dan T bernilai NULL

void dealokasiPemain(adrPemain &P);
// I.S.: P menunjuk ke elemen pemain yang sudah dilepas dari list child (dan sudah tidak dirujuk BST)
// F.S.: Memori elemen pemain dibebaskan dan P bernilai NULL

void insertLastTim(ListTim &L, adrTim T);
// I.S.: L terdefinisi (bisa kosong), T menunjuk elemen tim baru
// F.S.: T masuk sebagai elemen terakhir di ListTim L

void insertFirstPemain(adrTim T, adrPemain P);
// I.S.: T != NULL, P menunjuk elemen pemain baru atau hasil lepas dari tim asal (next bernilai NULL)
// F.S.: P masuk sebagai elemen pertama di list child tim T

adrTim findTim(ListTim L, string namaTim);
// I.S.: L dan namaTim terdefinisi
// F.S.: Mengembalikan pointer tim jika namaTim ditemukan, atau NULL jika tidak

adrPemain findPemainInTim(adrTim T, string idPemain);
// I.S.: T terdefinisi (bisa NULL), idPemain terdefinisi
// F.S.: Mengembalikan pointer pemain jika idPemain ada di tim T, atau NULL jika tidak

adrPemain findPemainByID(ListTim L, string idPemain, adrTim &timInduk);
// I.S.: L dan idPemain terdefinisi
// F.S.: Mengembalikan pointer pemain jika ditemukan dan mengisi timInduk; jika tidak, keduanya NULL

void cariDanTampilPemain(ListTim L, string keyword);
// I.S.: L dan keyword (ID atau nickname) terdefinisi
// F.S.: Seluruh pemain yang cocok ID atau nickname ditampilkan beserta nama tim induknya

bool isRelasiTimPemain(ListTim L, string namaTim, string idPemain);
// I.S.: L, namaTim, dan idPemain terdefinisi
// F.S.: Mengembalikan true jika pemain idPemain tergabung di tim namaTim, false jika tidak

void deletePemainMLL(adrTim T, adrPemain &P);
// I.S.: T != NULL, P berada di list child tim T, dan referensi P di BST sudah dihapus pemanggil
// F.S.: P dilepas dari list child tim T lalu didealokasi (P == NULL)

void deleteTimMLL(ListTim &L, adrTim &T);
// I.S.: L terdefinisi, T berada di L, dan seluruh referensi child T di BST sudah dihapus pemanggil
// F.S.: Seluruh elemen pemain T didealokasi, T dilepas dari L lalu didealokasi (T == NULL)

void showAllTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Seluruh data tim ditampilkan (atau pesan kosong jika L kosong)

void showPemainByTim(adrTim T);
// I.S.: T terdefinisi
// F.S.: Seluruh pemain pada tim T ditampilkan (atau pesan kosong jika T NULL / tidak punya pemain)

void showAllTimDanPemain(ListTim L);
// I.S.: L terdefinisi
// F.S.: Seluruh tim ditampilkan beserta daftar lengkap pemain di masing-masing tim

void showAllPemainDanTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Seluruh pemain ditampilkan beserta nama tim induknya

int countTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Mengembalikan jumlah elemen tim di L

int countPemainByTim(adrTim T);
// I.S.: T terdefinisi (bisa NULL)
// F.S.: Mengembalikan jumlah elemen pemain di list child tim T (0 jika T NULL atau kosong)

int countTimPerPemain(ListTim L, string idPemain);
// I.S.: L dan idPemain terdefinisi
// F.S.: Mengembalikan 1 jika pemain terdaftar di salah satu tim (MLL-00), 0 jika tidak

#endif