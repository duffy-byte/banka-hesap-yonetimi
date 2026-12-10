#include "VadesizHesap.h"
#include "Istisnalar.h"

VadesizHesap::VadesizHesap(const string& hNo, const string& tNo, double bak, double limit)
	: Hesap(hNo, tNo, bak), gunlukLimit(limit) { }
VadesizHesap::~VadesizHesap() {}

void VadesizHesap::paraYatir(double miktar) {
	if (miktar <= 0) {
		throw GecersizMiktarException("Yatirilacak miktar pozitif olmalidir.");
	}
	bakiye += miktar;
}

void VadesizHesap::paraCek(double miktar) {
	if (miktar <= 0) {
		throw GecersizMiktarException("Cekilecek miktar pozitif olmali.");
	}
	if (miktar > gunlukLimit) {
		throw YetersizBakiyeException("Gunluk limite ulastiniz!");
	}
	if (miktar > bakiye) {
		throw YetersizBakiyeException("Yetersiz bakiye!");
	}
	bakiye -= miktar;
}

void VadesizHesap::ozetle() const {
	cout << "[VADESİZ] " << *this << "| Gunluk Limit: " << gunlukLimit << "TL" << endl;
}