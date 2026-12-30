#include <iostream>
#include "bst.h"
using namespace std;

static void cetak(adrPemain P) {
    cout << P->idPemain << " | " << P->nickname << " | " << P->role
         << " | " << P->poin << " poin" << endl;
}

void createTree(adrBST &root) { root = NULL; }

bool isEmptyTree(adrBST root) { return root == NULL; }

adrBST alokasiNodeBST(adrPemain P) {
    adrBST node = new nodeBST;
    node->dataPemain = P;
    node->left = NULL;
    node->right = NULL;
    return node;
}

void dealokasiNodeBST(adrBST &node) {
    delete node;
    node = NULL;
}

void insertBST(adrBST &root, adrPemain P) {
    if (root == NULL)
        root = alokasiNodeBST(P);
    else if (P->poin <= root->dataPemain->poin)
        insertBST(root->left, P);
    else
        insertBST(root->right, P);
}

void searchByPoin(adrBST root, int targetPoin) {
    if (root == NULL) return;
    int poin = root->dataPemain->poin;
    if (targetPoin == poin) {
        cetak(root->dataPemain);
        searchByPoin(root->left, targetPoin);
    } else if (targetPoin < poin) {
        searchByPoin(root->left, targetPoin);
    } else {
        searchByPoin(root->right, targetPoin);
    }
}

adrBST findMinNodeBST(adrBST root) {
    while (root != NULL && root->left != NULL) root = root->left;
    return root;
}

adrBST findMaxNodeBST(adrBST root) {
    while (root != NULL && root->right != NULL) root = root->right;
    return root;
}

void deleteNodeBST(adrBST &root, int targetPoin, adrPemain targetPtr, bool &terhapus) {
    if (root == NULL) return;
    if (root->dataPemain == targetPtr) {
        if (root->left != NULL && root->right != NULL) {
            adrPemain pred = findMaxNodeBST(root->left)->dataPemain;
            root->dataPemain = pred;
            deleteNodeBST(root->left, pred->poin, pred, terhapus);
        } else {
            adrBST hapus = root;
            root = (root->left != NULL) ? root->left : root->right;
            dealokasiNodeBST(hapus);
        }
        terhapus = true;
    } else if (targetPoin <= root->dataPemain->poin) {
        deleteNodeBST(root->left, targetPoin, targetPtr, terhapus);
    } else {
        deleteNodeBST(root->right, targetPoin, targetPtr, terhapus);
    }
}

void inOrder(adrBST root) {
    if (root == NULL) return;
    inOrder(root->left);
    cetak(root->dataPemain);
    inOrder(root->right);
}

void reverseInOrder(adrBST root) {
    if (root == NULL) return;
    reverseInOrder(root->right);
    cetak(root->dataPemain);
    reverseInOrder(root->left);
}

void preOrder(adrBST root) {
    if (root == NULL) return;
    cetak(root->dataPemain);
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(adrBST root) {
    if (root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cetak(root->dataPemain);
}

void showMinMaxBST(adrBST root) {
    if (isEmptyTree(root)) {
        cout << "Pohon kosong." << endl;
        return;
    }
    cout << "Poin minimum:" << endl;
    searchByPoin(root, findMinNodeBST(root)->dataPemain->poin);
    cout << "Poin maksimum:" << endl;
    searchByPoin(root, findMaxNodeBST(root)->dataPemain->poin);
}

int findHeightBST(adrBST root) {
    if (root == NULL) return -1;
    int kiri = findHeightBST(root->left);
    int kanan = findHeightBST(root->right);
    return 1 + (kiri > kanan ? kiri : kanan);
}

int countNodeBST(adrBST root) {
    if (root == NULL) return 0;
    return 1 + countNodeBST(root->left) + countNodeBST(root->right);
}

void deleteBST(adrBST &root) {
    if (root == NULL) return;
    deleteBST(root->left);
    deleteBST(root->right);
    dealokasiNodeBST(root);
}

void updatePoin(adrBST &root, adrPemain P, int tambahan) {
    if (P == NULL) return;
    bool terhapus = false;
    deleteNodeBST(root, P->poin, P, terhapus);
    if (terhapus) {
        P->poin += tambahan;
        insertBST(root, P);
    }
}