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
// F.S.: root = NULL

bool isEmptyTree(adrBST root);
// F.S.: true jika pohon kosong

adrBST alokasiNodeBST(adrPemain P);
// F.S.: node baru yang menunjuk P

void dealokasiNodeBST(adrBST &node);
// F.S.: node dibebaskan, elemen MLL tidak ikut dihapus

void insertBST(adrBST &root, adrPemain P);
// F.S.: P disisipkan menurut poin (<= ke left, > ke right)

void searchByPoin(adrBST root, int targetPoin);
// F.S.: semua pemain dengan poin targetPoin ditampilkan

adrBST findMinNodeBST(adrBST root);
// F.S.: node poin terkecil, atau NULL

adrBST findMaxNodeBST(adrBST root);
// F.S.: node poin terbesar, atau NULL

void deleteNodeBST(adrBST &root, int targetPoin, adrPemain targetPtr, bool &terhapus);
// I.S.: terhapus = false
// F.S.: node milik targetPtr dihapus, terhapus = true jika ditemukan

void inOrder(adrBST root);
void preOrder(adrBST root);
void postOrder(adrBST root);
// F.S.: data pemain ditampilkan sesuai urutan traversal

void reverseInOrder(adrBST root);
// F.S.: pemain ditampilkan dari poin tertinggi

void updatePoin(adrBST &root, adrPemain P, int tambahan);
// F.S.: poin P bertambah dan posisinya di BST diperbarui

void showMinMaxBST(adrBST root);
// F.S.: pemain berpoin minimum dan maksimum ditampilkan

int findHeightBST(adrBST root);
// F.S.: tinggi pohon (-1 jika kosong)

int countNodeBST(adrBST root);
// F.S.: jumlah node

void deleteBST(adrBST &root);
// F.S.: seluruh node BST dibebaskan, root = NULL

#endif