#pragma once
#ifndef COULOMB_H
#define COULOMB_H

class Coulomb {
public:
	void run();

private:
	double kuvvetHesapla(double q1, double q2, double r);
};

#endif // !COULOMB_H
