#ifndef BST_H_INCLUDED
#define BST_H_INCLUDED

#include "mll.h"

typedef struct nodeBST* adrBST;

struct nodeBST {
    adrPemain dataPemain;
    adrBST left;
    adrBST right;
};

void createTree(adrBST &root);
// I.S.: root sembarang
// F.S.: root bernilai NULL (pohon kosong)

bool isEmptyTree(adrBST root);
// I.S.: root terdefinisi
// F.S.: Mengembalikan true jika root == NULL, false jika tidak

adrBST alokasiNodeBST(adrPemain P);
// I.S.: P menunjuk elemen pemain valid yang sudah masuk di MLL
// F.S.: Mengembalikan node BST baru dengan dataPemain = P, left = NULL, right = NULL

void dealokasiNodeBST(adrBST &node);
// I.S.: node menunjuk node BST yang sudah dilepas dari pohon
// F.S.: Memori node BST dibebaskan (elemen MLL TIDAK ikut dihapus) dan node == NULL

void insertBST(adrBST &root, adrPemain P);
// I.S.: root terdefinisi (bisa NULL), P != NULL sudah terdaftar di MLL
// F.S.: Node BST baru berisi P disisipkan sesuai P->poin (<= ke left, > ke right)

void searchByPoin(adrBST root, int targetPoin);
// I.S.: root dan targetPoin terdefinisi
// F.S.: Seluruh pemain dengan poin == targetPoin ditampilkan (jika sama, lanjut ke kiri; tanpa break/return)

adrBST findMinNodeBST(adrBST root);
// I.S.: root terdefinisi
// F.S.: Mengembalikan node paling kiri (poin terkecil), atau NULL jika pohon kosong

adrBST findMaxNodeBST(adrBST root);
// I.S.: root terdefinisi
// F.S.: Mengembalikan node paling kanan (poin terbesar / predecessor), atau NULL jika pohon kosong

void deleteNodeBST(adrBST &root, int targetPoin, adrPemain targetPtr, bool &terhapus);
// I.S.: root, targetPoin, dan targetPtr terdefinisi
// F.S.: Jika node dengan dataPemain == targetPtr ditemukan, node BST dihapus (daun, 1 anak, atau 2 anak via in-order predecessor) dan terhapus == true; elemen MLL TIDAK didealokasi

void inOrder(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan data pemain urut Left -> Root -> Right (poin terendah ke tertinggi)

void preOrder(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan data pemain urut Root -> Left -> Right

void postOrder(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan data pemain urut Left -> Right -> Root

void showMinMaxBST(adrBST root);
// I.S.: root terdefinisi
// F.S.: Menampilkan seluruh pemain berpoin minimum dan maksimum (via searchByPoin untuk data kembar)

int findHeightBST(adrBST root);
// I.S.: root terdefinisi
// F.S.: Mengembalikan tinggi pohon berbasis edge (-1 jika NULL, 0 jika hanya 1 daun)

int countNodeBST(adrBST root);
// I.S.: root terdefinisi
// F.S.: Mengembalikan jumlah node dalam BST (0 jika NULL)

void deleteBST(adrBST &root);
// I.S.: root terdefinisi
// F.S.: Seluruh node BST didealokasi (post-order) dan root == NULL; elemen MLL tidak dihapus

#endif