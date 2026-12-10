#ifndef MUSTERI_H
#define MUSTERI_H

#include "Islem.h"

class Musteri {
private:
	string tcNo;
	string adSoyad;
	Islem* islemGecmisi; //dinamik bellek
	int islemSayisi;
	int kapasite;

public:
	Musteri(const string& tc, const string& ad);

	// rule of three
	Musteri(const Musteri& diger); //kopyalama
	Musteri& operator=(const Musteri& diger); //atama
	~Musteri(); // destructor

	void islemEkle(const Islem& yeni);
	const string& getTc() const { return tcNo; }
	const string& getAdSoyad() const { return adSoyad; }
	void islemGecmisiniYazdir() const;
};
#endif
