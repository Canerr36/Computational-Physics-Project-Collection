#include <iostream>
#include "ElektrikAlani.h"

static const double K_SABITI = 8.9875e9; // Coulomb sabiti (N.m^2/C^2)

void ElektrikAlani::run() {
	int secim;

	std::cout << "\n  -- Elektrik Alani ve Potansiyel Hesaplamalari --\n";
	std::cout << "\n\t1.  Nokta yukun olusturdugu elektrik alan  (E = k*q/r^2)\n";
	std::cout << "\t2.  Nokta yukun elektrik potansiyeli        (V = k*q/r)\n";
	std::cout << "\t3.  Iki yuk arasindaki potansiyel enerji    (U = k*q1*q2/r)\n";
	std::cout << "\t0.  Geri don\n";
	std::cout << "Seciminiz -> ";
	std::cin >> secim;

	switch (secim) {
	case 1: {
		double q, r;
		std::cout << "\nYuk miktarini giriniz (C) -> ";
		std::cin >> q;
		std::cout << "Yuktan uzakligi giriniz (m) -> ";
		std::cin >> r;
		if (r <= 0) { std::cout << "\nMesafe sifirdan buyuk olmalidir !!\n"; break; }
		double E = K_SABITI * q / (r * r);
		std::cout << "\nElektrik alan siddeti E = " << E << " N/C\n";
		break;
	}
	case 2: {
		double q, r;
		std::cout << "\nYuk miktarini giriniz (C) -> ";
		std::cin >> q;
		std::cout << "Yuktan uzakligi giriniz (m) -> ";
		std::cin >> r;
		if (r <= 0) { std::cout << "\nMesafe sifirdan buyuk olmalidir !!\n"; break; }
		double V = K_SABITI * q / r;
		std::cout << "\nElektrik potansiyeli V = " << V << " Volt\n";
		break;
	}
	case 3: {
		double q1, q2, r;
		std::cout << "\nBirinci yuku giriniz (C) -> ";
		std::cin >> q1;
		std::cout << "Ikinci yuku giriniz (C) -> ";
		std::cin >> q2;
		std::cout << "Yukler arasi mesafeyi giriniz (m) -> ";
		std::cin >> r;
		if (r <= 0) { std::cout << "\nMesafe sifirdan buyuk olmalidir !!\n"; break; }
		double U = K_SABITI * q1 * q2 / r;
		std::cout << "\nPotansiyel enerji U = " << U << " Joule\n";
		break;
	}
	case 0:
		break;
	default:
		std::cout << "\nHatali secim !!\n";
	}
}
