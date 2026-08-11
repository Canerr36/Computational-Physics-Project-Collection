#include <iostream>
#include "Direnc.h"

void Direnc::ohmKanunu() {
	int secim;
	std::cout << "\n  -- Ohm Kanunu (V = I * R) --\n";
	std::cout << "\n\t1. Gerilimi (V) hesapla\n";
	std::cout << "\t2. Akimi (I) hesapla\n";
	std::cout << "\t3. Direnci (R) hesapla\n";
	std::cout << "\t4. Guc (P) hesapla\n";
	std::cout << "Seciminiz -> ";
	std::cin >> secim;

	double I, R, V, P;
	switch (secim) {
	case 1:
		std::cout << "\nAkim (A) -> "; std::cin >> I;
		std::cout << "Direnc (Ohm) -> "; std::cin >> R;
		std::cout << "\nGerilim V = " << I * R << " Volt\n";
		break;
	case 2:
		std::cout << "\nGerilim (V) -> "; std::cin >> V;
		std::cout << "Direnc (Ohm) -> "; std::cin >> R;
		if (R == 0) { std::cout << "\nDirenc sifir olamaz !!\n"; break; }
		std::cout << "\nAkim I = " << V / R << " Amper\n";
		break;
	case 3:
		std::cout << "\nGerilim (V) -> "; std::cin >> V;
		std::cout << "Akim (A) -> "; std::cin >> I;
		if (I == 0) { std::cout << "\nAkim sifir olamaz !!\n"; break; }
		std::cout << "\nDirenc R = " << V / I << " Ohm\n";
		break;
	case 4:
		std::cout << "\nGerilim (V) -> "; std::cin >> V;
		std::cout << "Akim (A) -> "; std::cin >> I;
		P = V * I;
		std::cout << "\nGuc P = " << P << " Watt\n";
		break;
	default:
		std::cout << "\nHatali secim !!\n";
	}
}

void Direnc::seriBaglama() {
	int adet;
	std::cout << "\n  -- Seri Bagli Dirençler  (Rtoplam = R1 + R2 + ... + Rn) --\n";
	std::cout << "\nDirenc sayisini giriniz -> ";
	std::cin >> adet;

	if (adet <= 0) { std::cout << "\nGecersiz deger !!\n"; return; }

	double toplam = 0;
	for (int i = 0; i < adet; i++) {
		double r;
		std::cout << "R" << (i + 1) << " (Ohm) -> ";
		std::cin >> r;
		toplam += r;
	}

	std::cout << "\nEsdeger (toplam) direnc = " << toplam << " Ohm\n";
}

void Direnc::paralelBaglama() {
	int adet;
	std::cout << "\n  -- Paralel Bagli Dirençler  (1/Rtoplam = 1/R1 + 1/R2 + ... + 1/Rn) --\n";
	std::cout << "\nDirenc sayisini giriniz -> ";
	std::cin >> adet;

	if (adet <= 0) { std::cout << "\nGecersiz deger !!\n"; return; }

	double tersToplam = 0;
	for (int i = 0; i < adet; i++) {
		double r;
		std::cout << "R" << (i + 1) << " (Ohm) -> ";
		std::cin >> r;
		if (r == 0) { std::cout << "  Direnc sifir olamaz, atlaniyor.\n"; continue; }
		tersToplam += 1.0 / r;
	}

	if (tersToplam == 0) { std::cout << "\nGecerli direnc girilmedi !!\n"; return; }

	std::cout << "\nEsdeger (toplam) direnc = " << (1.0 / tersToplam) << " Ohm\n";
}

void Direnc::run() {
	int secim;

	std::cout << "\n  -- Direnc Hesaplamalari --\n";
	std::cout << "\n\t1.  Ohm Kanunu (V, I, R, P)\n";
	std::cout << "\t2.  Seri bagli dirençlerin esdegeri\n";
	std::cout << "\t3.  Paralel bagli dirençlerin esdegeri\n";
	std::cout << "\t0.  Geri don\n";
	std::cout << "Seciminiz -> ";
	std::cin >> secim;

	switch (secim) {
	case 1: ohmKanunu(); break;
	case 2: seriBaglama(); break;
	case 3: paralelBaglama(); break;
	case 0: break;
	default: std::cout << "\nHatali secim !!\n";
	}
}
