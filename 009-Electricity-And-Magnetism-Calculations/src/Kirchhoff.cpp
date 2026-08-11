#include <iostream>
#include <iomanip>
#include <cmath>
#include "Kirchhoff.h"

// Gauss eleminasyon (kismi pivotlama ile) kullanarak N bilinmeyenli lineer
// denklem sistemini cozer. matris N x (N+1) boyutunda genisletilmis
// (augmented) matristir: [A | b]. Cozum sonuc vektorune yazilir.
bool Kirchhoff::gaussEleminasyon(std::vector<std::vector<double>> matris, int boyut, std::vector<double>& sonuc) {
	const double EPSILON = 1e-9;

	for (int sutun = 0; sutun < boyut; sutun++) {
		// Kismi pivotlama: bu sutunda mutlak degeri en buyuk olan satiri bul
		int pivotSatir = sutun;
		double enBuyuk = std::fabs(matris[sutun][sutun]);
		for (int satir = sutun + 1; satir < boyut; satir++) {
			if (std::fabs(matris[satir][sutun]) > enBuyuk) {
				enBuyuk = std::fabs(matris[satir][sutun]);
				pivotSatir = satir;
			}
		}

		if (enBuyuk < EPSILON) {
			std::cout << "\nSistemin tek bir cozumu yok (matris tekil) !!\n";
			return false;
		}

		std::swap(matris[sutun], matris[pivotSatir]);

		// Pivotun altindaki tum satirlari sifirla
		for (int satir = sutun + 1; satir < boyut; satir++) {
			double oran = matris[satir][sutun] / matris[sutun][sutun];
			for (int k = sutun; k <= boyut; k++) {
				matris[satir][k] -= oran * matris[sutun][k];
			}
		}
	}

	// Geri yerine koyma (back substitution)
	sonuc.assign(boyut, 0.0);
	for (int satir = boyut - 1; satir >= 0; satir--) {
		double toplam = matris[satir][boyut];
		for (int sutun = satir + 1; sutun < boyut; sutun++) {
			toplam -= matris[satir][sutun] * sonuc[sutun];
		}
		sonuc[satir] = toplam / matris[satir][satir];
	}

	return true;
}

void Kirchhoff::run() {
	int boyut;

	std::cout << "\n  -- Kirchhoff Kanunlari ile Devre Cozumu --\n";
	std::cout << "\n  Devredeki KCL (akimlar) ve KVL (gerilimler) denklemlerinden\n";
	std::cout << "  elde ettiginiz N bilinmeyenli (I1, I2, ... IN) N denklemlik\n";
	std::cout << "  sistemi asagida giriniz.\n";

	std::cout << "\nBilinmeyen akim sayisini giriniz -> ";
	std::cin >> boyut;

	if (boyut <= 0) {
		std::cout << "\nGecersiz boyut !!\n";
		return;
	}

	std::vector<std::vector<double>> matris(boyut, std::vector<double>(boyut + 1));

	std::cout << "\nHer denklem icin I1..IN katsayilarini ve esitligin sag\n";
	std::cout << "tarafindaki sabiti (genelde gerilim, Volt) sirasiyla giriniz.\n";
	for (int i = 0; i < boyut; i++) {
		std::cout << "\nDenklem " << (i + 1) << ":\n";
		for (int j = 0; j < boyut; j++) {
			std::cout << "  I" << (j + 1) << " katsayisi -> ";
			std::cin >> matris[i][j];
		}
		std::cout << "  Esitligin sag tarafi (sabit) -> ";
		std::cin >> matris[i][boyut];
	}

	std::cout << "\nGirilen genisletilmis matris [A | b]:\n";
	for (int i = 0; i < boyut; i++) {
		for (int j = 0; j <= boyut; j++) {
			std::cout << std::setw(10) << matris[i][j];
		}
		std::cout << "\n";
	}

	std::vector<double> sonuc;
	if (gaussEleminasyon(matris, boyut, sonuc)) {
		std::cout << "\n  -- Cozum --\n";
		for (int i = 0; i < boyut; i++) {
			std::cout << "  I" << (i + 1) << " = " << std::fixed << std::setprecision(4) << sonuc[i] << " A\n";
		}
		std::cout << std::defaultfloat;
	}
}
