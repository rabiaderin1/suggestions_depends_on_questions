#ifndef KUTUPHANE_H
#define KUTUPHANE_H

#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

class Kutuphane {
private:
    vector<string> kitaplar;
    vector<string> kitapKategori;

public:
    void kitapGor();
    void yazdir();
};

#endif // KUTUPHANE_H
