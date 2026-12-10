#ifndef VADESIZ_HESAP_H
#define VADESIZ_HESAP_H

#include "hesap.h"

class VadesizHesap : public Hesap {
private:
	double gunlukLimit;
public:
	VadesizHesap(const string& hNo, const string& tNo, double bak = 0.0, double limit = 100000.0); //constructor
	~VadesizHesap(); // sanal yıkcıı

	void paraYatir(double miktar) override;
	void paraCek(double miktar) override;
	void ozetle() const override; // saf sanal fonksiyonlar
};

#endif
