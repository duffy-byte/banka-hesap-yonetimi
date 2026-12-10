// Bu .cpp dosyasında zorlandığım için yapay zekadan yardım alarak hazırladım.
#include "Banka.h"
#include "Istisnalar.h"
#include <iostream>
#include <algorithm>

Banka::Banka() {}
Banka::~Banka() {
	for (auto h : hesaplar) {
		delete h;
	}
}

void Banka::hesapAc(Hesap* h) {
	hesaplar.push_back(h);
}

void Banka::musteriEkle(const Musteri& m) {
	musteriler.insert({ m.getTc(), m }); // rule of three sayesinde güvenli kopyalanıre
}

void Banka::paraYap(const string& hesapNo, double miktar, bool yatirma) {
	auto it = find_if(hesaplar.begin(), hesaplar.end(), [&](Hesap* h) { return h->getHesapNo() == hesapNo;});
	if (it == hesaplar.end()) {
		throw HesapBulunamadiException(hesapNo + " numaralı hesap bulunamadi!");
	}

	if (yatirma) {
		(*it)->paraYatir(miktar);
	}
	else {
		(*it)->paraCek(miktar);
	}
}

void Banka::tumuListele() const {
	if (hesaplar.empty()) {
		cout << "Hic hesap yok." << endl;
		return;
	}
	for (const auto& h : hesaplar) {
		h->ozetle(); // calisma zamanı polimorfizini
		cout << "--------------------" << endl;
	}
}

void Banka::dosyayaKaydet(const string& dosyaAdi) {
	ofstream dosya(dosyaAdi); // ofstream
	if (!dosya.is_open()) {
		throw runtime_error(dosyaAdi + " dosyası acilamadi.");
	}
	for (const auto& h : hesaplar) {
		dosya << h->getHesapNo() << "|" << h->getBakiye() << "\n";
	}
	dosya.close();
}

void Banka::dosyayaYukle(const string& dosyaAdi) {
	ifstream dosya(dosyaAdi); //ifstream
	if (!dosya.is_open()) {
		return; // dosya yoksa hata verme devam ettt
	}
	string line;
	while (getline(dosya, line)) {
		cout << "Yuklenen: " << line << endl;
	}
	dosya.close();
}
