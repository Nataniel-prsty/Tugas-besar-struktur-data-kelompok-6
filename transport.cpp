#include "transport.h"

//parent
void createListParent(listParent &L){
    L.first = NULL;
    L.last = NULL;
}

adrParent alokasiParent(infotypeParent x){
    adrParent P = new elmParent;
    P->info = x;
    P->next = NULL;
    P->prev = NULL;
    return P
}

void dealokasiParent(adrParent P) {
    delete P;
}

adrParent findParent(listParent L, string idAngkutan) {
    adrParent P = L.first;
    while (P != NULL) {
        if (P->info.idAngkutan == idAngkutan) {
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void insertLastParent(listParent &L, adrParent P) {

}

void deleteParent(listParent &L, adrParent P){
}

void printAllParent(listParent L){
}

//child
void createListChild(listChild &L) {
    L.first = NULL;
    L.last = NULL;
}

adrChild alokasiChild(infotypeChild x) {
    adrChild P = new elmChild;
    P->info = x;
    P->next = NULL;
    P->prev = NULL;
    return P;
}

void dealokasiChild(adrChild P){
    delete P;
}

adrChild findChild(listChild L, string idDaerah) {
    adrChild P = L.first;
    while (P != NULL) {
        if (P->info.idDaerah == idDaerah){
            return P;
        }
        P = P->next;
    }
    return NULL;
}

void insertFirstChild(listChild &L, adrChild P) {
}

void deleteChild(listChild &L, adrChild P) {
}

void printAllChild(listChild L){
}

//relasi
void createListRelasi(listRelasi &L) {
    L.first = NULL;
}

adrRelasi alokasiRelasi(adrParent P, adrChild C) {
    adrRelasi R = new elmRelasi;
    R->parent = P;
    R->child = C;
    R->next = NULL;
    return R;
}

void dealokasiRelasi(adrRelasi R) {
    delete R;
}

adrRelasi findRelasi(listRelasi L, adrParent P, adrChild C) {
    adrRelasi R = L.first;
    while (R != NULL) {
        if (R->parent == P && R->child == C){
            return R;
        }
        R = R->next
    }
    return NULL;
}

void insertAfterRelasi(listRelasi &L, adrRelasi Prec, adrRelasi R) {
}

void tambahRelasi(listRelasi &L, adrParent P, adrChild C) {
}

//fungsional d, e, f, g, h, i yg dilaporan 1
void deleteRelasiByParent(listRelasi &L, adrParent P) {
}

void deleteRelasiByChild(listRelasi &L, adrChild C) {
}

void hapusAngkutanDanRelasi(listParent &LP, listRelasi &LR, string idAngkutan) {
}

void hapusDaerahDanRelasi(listChild &LC, listRelasi &LR, string idDaerah){
}

void showAllAngkutanDanDaerah(listParent LP, listRelasi LR) {
}

void showDaerahByAngkutan(listParent LP, listRelasi LR, string idAngkutan) {
}

void showAngkutanByDaerah(listChild LC, listRelasi LR, string idDaerah) {
}

int countAngkutanByDaerah(listRelasi LR, adrChild C) {
}

void showAksesibilitasDaerah(listChild LC, listRelasi LR) {
}
