#include <iostream>
#include <vector>



double fonk(double x) {
	return x * x;								//x^2 foksiyonumuz
}

double türevAl(double x) {
	double h = 0.00000001;

	return ((fonk(x + h) - fonk(x)) / h);

}

double integralAL(double x) {							//riemann integral hesabı
	double alt_sinir = 0, adim_sayisi = 10000000;
	double dx = (x - alt_sinir) / adim_sayisi;
	double sonuc = 0.0;

	for (int i = 0; i < adim_sayisi; i++) {
		double x = alt_sinir + i * dx;
		sonuc += fonk(x) * dx;
	}
	return sonuc;

}



int main() {

	
	int x = 5;


	std::cout << "Turev : " << türevAl(x) << "\n";
	std::cout << "Integrali :" << integralAL(x) << "\n\n";

	
	
	
}