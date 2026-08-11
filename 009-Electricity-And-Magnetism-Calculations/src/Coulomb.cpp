#include <iostream>
#include <cmath>
#include "Coulomb.h"

static const double K_SABITI = 8.9875e9; // Coulomb sabiti (N.m^2/C^2)

double Coulomb::kuvvetHesapla(double q1, double q2, double r) {
	return (K_SABITI * std::fabs(q1) * std::fabs(q2)) / (r * r);
}

void Coulomb::run() {
	double q1, q2, r;

	std::cout << "\n  -- Coulomb Yasasi ile Kuvvet Hesabi --\n";
	std::cout << "\n  F = k * |q1 * q2| / r^2      (k = 8.9875 x 10^9 N.m^2/C^2)\n";

	std::cout << "\nBirinci yukun degerini giriniz (Coulomb, C) -> ";
	std::cin >> q1;
	std::cout << "Ikinci yukun degerini giriniz (Coulomb, C) -> ";
	std::cin >> q2;
	std::cout << "Iki yuk arasindaki mesafeyi giriniz (metre, m) -> ";
	std::cin >> r;

	if (r <= 0) {
		std::cout << "\nMesafe sifirdan buyuk olmalidir !!\n";
		return;
	}

	double F = kuvvetHesapla(q1, q2, r);

	std::cout << "\n  -- Sonuc --\n";
	std::cout << "  Elektriksel kuvvet F = " << F << " N\n";

	if (q1 * q2 > 0) {
		std::cout << "  Yukler ayni isaretli oldugundan kuvvet itici (repulsive) yondedir.\n";
	}
	else if (q1 * q2 < 0) {
		std::cout << "  Yukler zit isaretli oldugundan kuvvet cekici (attractive) yondedir.\n";
	}
}
