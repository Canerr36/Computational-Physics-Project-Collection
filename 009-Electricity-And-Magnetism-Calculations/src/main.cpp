#include <iostream>
#include "Kirchhoff.h"
#include "Coulomb.h"
#include "Direnc.h"
#include "Kapasitans.h"
#include "ManyetikAlan.h"
#include "ElektrikAlani.h"


class MainMenu {
public:
	void run() {
		std::cout << "\n  ==========================================\n";
		std::cout <<   "   Elektrik ve Manyetizma Hesaplamalari\n";
		std::cout <<   "  ==========================================\n";
		std::cout << "\n\t1.   Kirchhoff Kanunlari (Devre Cozumu)\n";
		std::cout << "\t2.   Coulomb Yasasi (Yukler Arasi Kuvvet)\n";
		std::cout << "\t3.   Direnc Hesaplamalari (Ohm, Seri/Paralel)\n";
		std::cout << "\t4.   Kapasitans Hesaplamalari (Seri/Paralel, Enerji)\n";
		std::cout << "\t5.   Manyetik Alan Hesaplamalari\n";
		std::cout << "\t6.   Elektrik Alani ve Potansiyel\n";
		std::cout << "\n\t0.   Cikis\n";
		std::cout << "Secim -> ";
	}
};



int main() {
	int secim;

	Kirchhoff S1;
	Coulomb S2;
	Direnc S3;
	Kapasitans S4;
	ManyetikAlan S5;
	ElektrikAlani S6;

	do
	{
		MainMenu M1;
		M1.run();
		std::cin >> secim;

		switch (secim) {
		case 1: S1.run();
			break;
		case 2: S2.run();
			break;
		case 3: S3.run();
			break;
		case 4: S4.run();
			break;
		case 5: S5.run();
			break;
		case 6: S6.run();
			break;

		case 0: std::cout << "Program Kapatiliyor \n\n"; break;
		default: std::cout << "Hatali Giris Yaptiniz !!" << "\n";
		}


	} while (secim != 0);

}
