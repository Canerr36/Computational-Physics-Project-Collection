#include <iostream>
#include "Kapasitans.h"

void Kapasitans::seriBaglama() {
	int adet;
	std::cout << "\n  -- Seri Bagli Kondansatorler  (1/Ctoplam = 1/C1 + ... + 1/Cn) --\n";
	std::cout << "\nKondansator sayisini giriniz -> ";
	std::cin >> adet;

	if (adet <= 0) { std::cout << "\nGecersiz deger !!\n"; return; }

	double tersToplam = 0;
	for (int i = 0; i < adet; i++) {
		double c;
		std::cout << "C" << (i + 1) << " (Farad) -> ";
		std::cin >> c;
		if (c == 0) { std::cout << "  Kapasite sifir olamaz, atlaniyor.\n"; continue; }
		tersToplam += 1.0 / c;
	}

	if (tersToplam == 0) { std::cout << "\nGecerli kapasite girilmedi !!\n"; return; }

	std::cout << "\nEsdeger (toplam) kapasite = " << (1.0 / tersToplam) << " Farad\n";
}

void Kapasitans::paralelBaglama() {
	int adet;
	std::cout << "\n  -- Paralel Bagli Kondansatorler  (Ctoplam = C1 + C2 + ... + Cn) --\n";
	std::cout << "\nKondansator sayisini giriniz -> ";
	std::cin >> adet;

	if (adet <= 0) { std::cout << "\nGecersiz deger !!\n"; return; }

	double toplam = 0;
	for (int i = 0; i < adet; i++) {
		double c;
		std::cout << "C" << (i + 1) << " (Farad) -> ";
		std::cin >> c;
		toplam += c;
	}

	std::cout << "\nEsdeger (toplam) kapasite = " << toplam << " Farad\n";
}

void Kapasitans::enerjiVeYuk() {
	double c, v;
	std::cout << "\n  -- Kondansatorde Depolanan Yuk ve Enerji --\n";
	std::cout << "\nKapasite (Farad) -> ";
	std::cin >> c;
	std::cout << "Gerilim (Volt) -> ";
	std::cin >> v;

	double Q = c * v;
	double E = 0.5 * c * v * v;

	std::cout << "\nDepolanan yuk Q = " << Q << " Coulomb\n";
	std::cout << "Depolanan enerji E = " << E << " Joule\n";
}

void Kapasitans::run() {
	int secim;

	std::cout << "\n  -- Kapasitans Hesaplamalari --\n";
	std::cout << "\n\t1.  Seri bagli kondansatorlerin esdegeri\n";
	std::cout << "\t2.  Paralel bagli kondansatorlerin esdegeri\n";
	std::cout << "\t3.  Depolanan yuk ve enerji  (Q = C*V, E = 1/2*C*V^2)\n";
	std::cout << "\t0.  Geri don\n";
	std::cout << "Seciminiz -> ";
	std::cin >> secim;

	switch (secim) {
	case 1: seriBaglama(); break;
	case 2: paralelBaglama(); break;
	case 3: enerjiVeYuk(); break;
	case 0: break;
	default: std::cout << "\nHatali secim !!\n";
	}
}
