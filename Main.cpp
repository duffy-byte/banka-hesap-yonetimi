// bu .cpp dosyasında da yer yer yapay zekadan yardım aldım.
#include <iostream>
#include <string>
#include <memory>
#include "Banka.h"
#include "VadesizHesap.h"
#include "VadeliHesap.h"
#include "Musteri.h"
#include "Islem.h"
#include "Istisnalar.h"

int main() {
	Banka banka;
	int secim = 0;
	while (secim != 6) {
		cout << "\n=== BANKA HESAP YONETIM SISTEMI ===\n";
		cout << "1- Vadeli Hesap Ac\n";
		cout << "2- Vadesiz Hesap Ac\n";
		cout << "3- Musteri Ekle\n";
		cout << "4- Para Islemleri (Para Yatirma / Para Cekme)\n";
		cout << "5- Tum Hesaplari Listele\n";
		cout << "6. Cikis\n";
		cout << "Seciminiz: ";

		if (!(cin >> secim)) { // hata toleransı
			cin.clear();
			cin.ignore(10000, '\n');
			cout << "Gecersiz girdi! Sayi giriniz.\n";
			continue;
		}

		try {
			switch (secim) {
			case 1: {
				string hNo, tc;
				double bak, limit;
				cout << "Hesap No: "; cin >> hNo;
				cout << "TC Kimlik No: "; cin >> tc;
				cout << "Bakiye: "; cin >> bak;
				cout << "Gunluk Limit: "; cin >> limit;
				banka.hesapAc(new VadesizHesap(hNo, tc, bak, limit));
				cout << "Vadesiz hesabiniz acildi.\n";
				break;
			}
			case 2: {
				string hNo, tc;
				double bak;
				int vade;
				cout << "Hesap No: "; cin >> hNo;
				cout << "TC Kimlik No: "; cin >> tc;
				cout << "Bakiye: "; cin >> bak;
				cout << "Vade (Ay olarak giriniz.): "; cin >> vade;
				banka.hesapAc(new VadeliHesap(hNo, tc, bak, vade));
				cout << "Vadeli hesabiniz acildi.\n";
				break;
			}
			case 3: {
				string tc, ad;
				cout << "TC Kimlik No: "; cin >> tc;
				cout << "Ad Soyad: "; cin >> ad;
				banka.musteriEkle(Musteri(tc, ad));
				cout << "Musteri eklendi.\n";
				break;
			}
			case 4: {
				string hNo;
				double miktar;
				int islem;
				cout << "Hesap No: "; cin >> hNo;
				cout << "Miktar: "; cin >> miktar;
				cout << "1- Yatirma\n 2- Cekme "; cin >> islem;
				banka.paraYap(hNo, miktar, islem == 1);
				cout << "Islem basarili.\n";
				break;
			}
			case 5: 
				banka.tumuListele();
				break;
			
			case 6: 
				cout << "Cikis yapiliyor...\n";
				break;
			default:
				cout << "Gecersiz secim.\n";
			

			}
		}
		catch (const YetersizBakiyeException& e) {
			cout << "Hata: " << e.what() << endl;
		}
		catch (const HesapBulunamadiException& e) {
			cout << "Hata: " << e.what() << endl;
		}
		catch (const GecersizMiktarException& e) {
			cout << "Hata: " << e.what() << endl;
		}
		catch (const exception& e) {
			cout << "Genel Hata: " << e.what() << endl;
		}
	}
	return 0;
}