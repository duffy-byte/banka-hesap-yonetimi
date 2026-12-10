#ifndef ISLEM_H
#define ISLEM_H

#include <string>
#include <iostream>
using namespace std;

class Islem {
private:
	string islemTuru; // yatirma veya cekme
	double miktar;
	string tarih;

public:
	Islem(); // Musteri.cpp dosyasında islem classini cagirmaya calisirken hata verdiği için bu classa varsayilan bir kurucu ekliyorum. Böylelikle hatayı da ortadan kaldırmış oluyorum.
	Islem(const string& tur, double miktar, const string& tarih);
	~Islem();
	void yazdir() const;
	double getMiktar() const { return miktar; }
};

#endif