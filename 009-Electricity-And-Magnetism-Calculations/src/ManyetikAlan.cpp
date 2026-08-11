#include <iostream>
#include <cmath>
#include "ManyetikAlan.h"

static const double PI = 3.14159265358979323846;
static const double MU0 = 4 * PI * 1e-7; // Bosluktaki manyetik gecirgenlik (T.m/A)

void ManyetikAlan::teliCevreleyenAlan() {
	double I, r;
	std::cout << "\n  -- Uzun Duz Telin Olusturdugu Manyetik Alan  (B = mu0*I / (2*pi*r)) --\n";
	std::cout << "\nTelden gecen akimi giriniz (A) -> ";
	std::cin >> I;
	std::cout << "Telden uzakligi giriniz (m) -> ";
	std::cin >> r;

	if (r <= 0) { std::cout << "\nMesafe sifirdan buyuk olmalidir !!\n"; return; }

	double B = (MU0 * I) / (2 * PI * r);
	std::cout << "\nManyetik alan siddeti B = " << B << " Tesla\n";
}

void ManyetikAlan::hareketliYukKuvveti() {
	double q, v, B, aci;
	std::cout << "\n  -- Hareketli Yuke Etkiyen Manyetik Kuvvet  (F = q*v*B*sin(theta)) --\n";
	std::cout << "\nYuk miktarini giriniz (C) -> ";
	std::cin >> q;
	std::cout << "Yukun hizini giriniz (m/s) -> ";
	std::cin >> v;
	std::cout << "Manyetik alan siddetini giriniz (Tesla) -> ";
	std::cin >> B;
	std::cout << "Hiz ile alan arasindaki aciyi giriniz (derece) -> ";
	std::cin >> aci;

	double radyan = aci * PI / 180.0;
	double F = std::fabs(q) * v * B * std::sin(radyan);

	std::cout << "\nManyetik kuvvet F = " << F << " N\n";
}

void ManyetikAlan::teldenGecenKuvvet() {
	double I, L, B, aci;
	std::cout << "\n  -- Akim Tasiyan Tele Etkiyen Manyetik Kuvvet  (F = B*I*L*sin(theta)) --\n";
	std::cout << "\nTelden gecen akimi giriniz (A) -> ";
	std::cin >> I;
	std::cout << "Telin uzunlugunu giriniz (m) -> ";
	std::cin >> L;
	std::cout << "Manyetik alan siddetini giriniz (Tesla) -> ";
	std::cin >> B;
	std::cout << "Tel ile alan arasindaki aciyi giriniz (derece) -> ";
	std::cin >> aci;

	double radyan = aci * PI / 180.0;
	double F = B * I * L * std::sin(radyan);

	std::cout << "\nManyetik kuvvet F = " << F << " N\n";
}

void ManyetikAlan::run() {
	int secim;

	std::cout << "\n  -- Manyetik Alan Hesaplamalari --\n";
	std::cout << "\n\t1.  Duz telin olusturdugu manyetik alan\n";
	std::cout << "\t2.  Hareketli yuke etkiyen manyetik kuvvet\n";
	std::cout << "\t3.  Akim tasiyan tele etkiyen manyetik kuvvet\n";
	std::cout << "\t0.  Geri don\n";
	std::cout << "Seciminiz -> ";
	std::cin >> secim;

	switch (secim) {
	case 1: teliCevreleyenAlan(); break;
	case 2: hareketliYukKuvveti(); break;
	case 3: teldenGecenKuvvet(); break;
	case 0: break;
	default: std::cout << "\nHatali secim !!\n";
	}
}
