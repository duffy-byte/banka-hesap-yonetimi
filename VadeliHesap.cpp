#include "VadeliHesap.h"
#include "Istisnalar.h"

VadeliHesap::VadeliHesap(const string& hNo, const string& tNo, double bak, int vade)
	: Hesap(hNo, tNo, bak), vadeSuresi(vade) {}

VadeliHesap::~VadeliHesap() {}

void VadeliHesap::paraYatir(double miktar) {
	if (miktar <= 0) {
		throw GecersizMiktarException("Yatirilacak miktar pozitif olmalidir!");
	}
	bakiye += miktar;
}

void VadeliHesap::paraCek(double miktar) {
	if (miktar <= 0) {
		throw GecersizMiktarException("Cekilecek miktar pozitif olmalidir!");
	}
	if (miktar > bakiye) {
		throw YetersizBakiyeException("Yetersiz bakiye!!");
	}
	bakiye -= miktar;
}

void VadeliHesap::ozetle() const {
	cout << "[VADELİ] " << *this << " | Vade: " << vadeSuresi << " ay" << endl;
}