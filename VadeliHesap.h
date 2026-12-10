#ifndef VADELI_HESAP_H
#define VADELI_HESAP_H
#include "hesap.h"


class VadeliHesap : public Hesap {
private:
	int vadeSuresi; //kac ay vadeli?

public:
	VadeliHesap(const string& hNo, const string& tNo, double bak = 0.0, int vade = 12);
	~VadeliHesap();

	void paraYatir(double miktar) override;
	void paraCek(double miktar) override;
	void ozetle() const override;
};

#endif