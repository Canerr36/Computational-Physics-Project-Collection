#pragma once
#ifndef KIRCHHOFF_H
#define KIRCHHOFF_H

#include <vector>

class Kirchhoff {
public:
	void run();

private:
	bool gaussEleminasyon(std::vector<std::vector<double>> matris, int boyut, std::vector<double>& sonuc);
};

#endif // !KIRCHHOFF_H
