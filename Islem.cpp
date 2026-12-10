#include "Islem.h"

Islem::Islem() : islemTuru(""), miktar(0.0), tarih("") {} // Varsayılan kurucu islemTuru boş string miktar 0.0 ve tarih boş string olarak başlatılır. bunu yapmamın nedeni hata aldığım için böyle yazdım.

Islem::Islem(const string& tur, double miktar, const string& tarih) 
	: islemTuru(tur), miktar(miktar), tarih(tarih) {}

Islem::~Islem() {}
void Islem::yazdir() const {
	cout << " [" << tarih << "] " << islemTuru << ": " << miktar << " TL" << endl;
}
