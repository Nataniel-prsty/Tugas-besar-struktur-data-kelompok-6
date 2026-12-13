#include "transport.h"

//parent
void createListParent(listParent &L){
}

adrParent alokasiParent(infotypeParent x){
}

void dealokasiParent(adrParent P) {
}

adrParent findParent(listParent L, string idAngkutan) {
}

void insertLastParent(listParent &L, adrParent P) {
}

void deleteParent(listParent &L, adrParent P){
}

void printAllParent(listParent L){
}

//child
void createListChild(listChild &L) {
}

adrChild alokasiChild(infotypeChild x) {
}

void dealokasiChild(adrChild P){
}

adrChild findChild(listChild L, string idDaerah) {
}

void insertFirstChild(listChild &L, adrChild P) {
}

void deleteChild(listChild &L, adrChild P) {
}

void printAllChild(listChild L){
}

//relasi
void createListRelasi(listRelasi &L) {
}

adrRelasi alokasiRelasi(adrParent P, adrChild C) {
}

void dealokasiRelasi(adrRelasi R) {
}

adrRelasi findRelasi(listRelasi L, adrParent P, adrChild C) {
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
