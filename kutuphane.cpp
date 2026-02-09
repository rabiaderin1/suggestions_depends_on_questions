#include "kutuphane.h"
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include <clocale>
using namespace std;

void Kutuphane::kitapGor() {
    ifstream kitapDosyaOku("/Users/rabiacifci/Desktop/c++ismek/suggestions/veri/kitap.txt");

    if (!kitapDosyaOku.is_open()) {
        cout << "Dosya açılamadı!" << endl;
        return;
    }

    string satir;

    while (getline(kitapDosyaOku, satir)) {
        if (!satir.empty() && satir.length() > 1) {
            // İlk karakter $ ise -> Kategori
            if (satir[0] == '$') {
                kitapKategori.push_back(satir.substr(1));
            }
            // İlk karakter # ise -> Kitap
            else if (satir[0] == '#') {
                kitaplar.push_back(satir.substr(1));
            }
        }
    }

    kitapDosyaOku.close();
}

void Kutuphane::yazdir() {
    cout << "≈≈≈≈≈≈ KITAPLAR ≈≈≈≈≈≈" << endl;
    for (size_t i = 0; i < kitaplar.size(); ++i) {
        cout << (i+1) << ": " << kitaplar[i] << endl;
    }

    cout << "\n≈≈≈≈≈≈ KİTAP KATEGORİLERİ ≈≈≈≈≈≈" << endl;
    for (size_t i = 0; i < kitapKategori.size(); ++i) {
        cout << (i+1) << ": " << kitapKategori[i] << endl;
    }
}

