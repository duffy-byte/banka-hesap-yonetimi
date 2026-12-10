#ifndef BANKA_H
#define BANKA_H

#include "hesap.h"
#include "Musteri.h"
#include <vector>
#include <map>
#include <string>
#include <fstream>

class Banka {
private:
	vector<Hesap*> hesaplar; //polimorfik koleksiyon
	map<string, Musteri> musteriler; 
public:
	Banka();
	~Banka();

	void hesapAc(Hesap* h);
	void musteriEkle(const Musteri& m);
	void paraYap(const string& hesapNo, double miktar, bool yatirma);
	void tumuListele() const;
	void hesapListele(const string& hesapNo) const;
	void dosyayaKaydet(const string& dosyaAdi); //ofstream 
	void dosyayaYukle(const string& dosyaAdi); // ifstream

};

#endif 

