// bu .cpp dosyasında çok hata aldığım için karmakarışık olmuştu yer yer yapay zekadan yardım aldım.
#include "Musteri.h"

Musteri::Musteri(const string& tc, const string& ad)
    : tcNo(tc), adSoyad(ad), islemSayisi(0), kapasite(10) {
    islemGecmisi = new Islem[kapasite]; 
}


Musteri::Musteri(const Musteri& diger)
    : tcNo(diger.tcNo), adSoyad(diger.adSoyad),
    islemSayisi(diger.islemSayisi), kapasite(diger.kapasite) {
    islemGecmisi = new Islem[kapasite];
    for (int i = 0; i < islemSayisi; ++i) {
        islemGecmisi[i] = diger.islemGecmisi[i];
    }
}

// atama operatörü override 
Musteri& Musteri::operator=(const Musteri& diger) {
    if (this != &diger) {
        delete[] islemGecmisi; 

        tcNo = diger.tcNo;
        adSoyad = diger.adSoyad;
        islemSayisi = diger.islemSayisi;
        kapasite = diger.kapasite;

        islemGecmisi = new Islem[kapasite];
        for (int i = 0; i < islemSayisi; ++i) {
            islemGecmisi[i] = diger.islemGecmisi[i];
        }
    }
    return *this;
}


Musteri::~Musteri() {
    delete[] islemGecmisi;
}

void Musteri::islemEkle(const Islem& yeni) {
    if (islemSayisi >= kapasite) {
        Islem* yeniDizi = new Islem[kapasite * 2];
        for (int i = 0; i < islemSayisi; ++i) {
            yeniDizi[i] = islemGecmisi[i];
        }
        delete[] islemGecmisi;
        islemGecmisi = yeniDizi;
        kapasite *= 2;
    }
    islemGecmisi[islemSayisi++] = yeni;
}

void Musteri::islemGecmisiniYazdir() const {
    cout << "Musteri: " << adSoyad << " (TC: " << tcNo << ")" << endl;
    for (int i = 0; i < islemSayisi; ++i) {
        islemGecmisi[i].yazdir();
    }
}
