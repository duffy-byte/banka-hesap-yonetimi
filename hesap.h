#ifndef HESAP_H
#define HESAP_H

#include <string>
#include <iostream>
using namespace std;

class Hesap 
{
protected:
	string hesapNo;
	string tcNo;
	double bakiye;

public:
	Hesap(const string& hNo, const string&tNo, double bak = 0.0); // constructorlar
	virtual ~Hesap(); // yıkıcı fonksıyon
	virtual void paraYatir(double miktar) = 0;
	virtual void paraCek(double miktar) = 0;
	virtual void ozetle() const = 0;
	const string& getHesapNo() const;
	double getBakiye() const;
	virtual bool operator==(const Hesap& diger) const; // operator overloading
	friend ostream& operator<<(ostream& os, const Hesap& h); // friend operatır
};

#endif
