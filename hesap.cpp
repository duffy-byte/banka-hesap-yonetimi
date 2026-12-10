#include "hesap.h"

Hesap::Hesap(const string& hNo, const string& tNo, double bak) {
	this->hesapNo = hNo; this->bakiye = bak; this->tcNo = tNo;
}

Hesap::~Hesap(){} // destructor fonksiyom
const string& Hesap::getHesapNo() const {
	return hesapNo;
}
double Hesap::getBakiye() const {
	return bakiye;
}

bool Hesap::operator==(const Hesap& diger) const { //(overloadingg)
	return this->hesapNo == diger.hesapNo;
}

ostream& operator<<(ostream& os, const Hesap& h) {
	os << "Hesap No: " << h.hesapNo
		<< " | TC: " << h.tcNo
		<< " | Bakiye: " << h.bakiye << " TL ";
	return os;
}
