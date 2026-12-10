#ifndef ISTISNALAR_H
#define ISTISNALAR_H

#include <exception>
#include <string>
#include <iostream>
using namespace std;

//1. senaryo: Yetersiz bakiye sorunu
class YetersizBakiyeException : public exception {
private:
	string mesaj;
public:
	explicit YetersizBakiyeException(const string& m) : mesaj(m) {}
	const char* what() const noexcept override {
		return mesaj.c_str();
	}
}; // bu classda ai'dan yardım aldım.

//2. senaryo: Hesap Bulunamadı
class HesapBulunamadiException : public exception {
private:
	string mesaj;
public:
	explicit HesapBulunamadiException(const string& m) : mesaj(m) {}
	const char* what() const noexcept override {
		return mesaj.c_str();
	}
};

//3. senaryo : Geçersiz işlem miktarı
class GecersizMiktarException : public exception {
private:
	string mesaj;
public:
	explicit GecersizMiktarException(const string& m) : mesaj(m) {}
	const char* what() const noexcept override {
		return mesaj.c_str();
	}
};

#endif
