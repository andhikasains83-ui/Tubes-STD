#ifndef KHUSUS_H_INCLUDED
#define KHUSUS_H_INCLUDED

#include "mll.h"
#include "bst.h"

void tambahTim(ListTim &L, string namaTim, string asalKampus, string pelatih);
// I.S.: L dan data tim terdefinisi
// F.S.: Jika namaTim belum terdaftar, tim baru masuk insert last ke L; BST tidak berubah

void tambahPemainTerintegrasi(ListTim &L, adrBST &root, string namaTim, string idPemain, string nickname, string role, int poin);
// I.S.: L, root, dan data pemain terdefinisi
// F.S.: Jika tim ada, idPemain unik, dan poin >= 0: insert first ke MLL lalu insertBST

void hapusPemainTerintegrasi(ListTim &L, adrBST &root, string idPemain);
// I.S.: L, root, dan idPemain terdefinisi
// F.S.: Jika pemain ditemukan: hapus dari BST terlebih dahulu, lalu lepas & dealokasi dari MLL

void tambahPoinPemain(ListTim &L, adrBST &root, string idPemain, int tambahanPoin);
// I.S.: L, root, idPemain, dan tambahanPoin terdefinisi
// F.S.: Jika pemain ditemukan dan tambahanPoin >= 0: hapus dari BST (tanpa dealokasi MLL), tambahkan poin di MLL, lalu insertBST ulang dengan poin terbaru

void reverseInOrder(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan data pemain urut Right -> Root -> Left (poin tertinggi ke terendah)

void tampilPapanPeringkat(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan papan peringkat pemain dari poin tertinggi (reverseInOrder BST)

int totalPoinTim(adrTim T);
// I.S.: T terdefinisi (bisa NULL)
// F.S.: Mengembalikan jumlah poin seluruh pemain di tim T (0 jika kosong)

void tampilKlasemenTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Menampilkan tim dengan total poin tertinggi beserta nilainya (termasuk jika terjadi seri)

void diskualifikasiTim(ListTim &L, adrBST &root, string namaTim);
// I.S.: L, root, dan namaTim terdefinisi
// F.S.: Jika tim ditemukan: seluruh pemain dihapus dari BST dulu, lalu deleteTimMLL dipanggil

void buatJadwalAcak(ListTim L);
// I.S.: L terdefinisi
// F.S.: Jika jumlah tim >= 2, tim diacak dan dipasangkan dua-dua (sisa tim ganjil berstatus BYE)

void tampilMVPPerTim(ListTim L);
// I.S.: L terdefinisi
// F.S.: Menampilkan pemain berpoin tertinggi di tiap tim (termasuk jika seri; kosong diberi keterangan)

void transferPemain(ListTim &L, string idPemain, string namaTimTujuan);
// I.S.: L, idPemain, dan namaTimTujuan terdefinisi
// F.S.: Jika pemain & tim tujuan valid dan berbeda: lepas pointer P dari tim asal tanpa dealokasi, reset P->next menjadi NULL, lalu insertFirstPemain ke tim tujuan; BST tidak berubah

void bersihkanSemuaData(ListTim &L, adrBST &root);
// I.S.: L dan root terdefinisi
// F.S.: Seluruh node BST dibersihkan terlebih dahulu, lalu seluruh elemen tim & pemain MLL didealokasi

#endif