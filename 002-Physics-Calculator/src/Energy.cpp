#include <iostream>
#include "Energy.h"

void Energy::run() {
    int choice;
    do {
        std::cout << "\n--- Enerji ve Is Hesaplamalari ---\n";
        std::cout << "1. Kinetik Enerji       (KE = 0.5*m*v^2)\n";
        std::cout << "2. Potansiyel Enerji    (PE = m*g*h)\n";
        std::cout << "3. Yay Potansiyel Enerjisi (PE = 0.5*k*x^2)\n";
        std::cout << "4. Is Hesapla           (W = F*d)\n";
        std::cout << "5. Guc Hesapla          (P = W/t)\n";
        std::cout << "0. Ana Menuye Don\n";
        std::cout << "Seciminiz: ";
        std::cin >> choice;

        double mass, velocity, height, k, x, force, distance, work, time;

        switch (choice) {
        case 1:
            std::cout << "Kutle (kg): "; std::cin >> mass;
            std::cout << "Hiz (m/s): "; std::cin >> velocity;
            std::cout << "Sonuc -> Kinetik Enerji: " << calculateKineticEnergy(mass, velocity) << " J\n";
            break;

        case 2:
            std::cout << "Kutle (kg): "; std::cin >> mass;
            std::cout << "Yukseklik (m): "; std::cin >> height;
            std::cout << "Sonuc -> Potansiyel Enerji: " << calculatePotentialEnergy(mass, height) << " J\n";
            break;

        case 3:
            std::cout << "Yay Sabiti k (N/m): "; std::cin >> k;
            std::cout << "Sikisma/Uzama x (m): "; std::cin >> x;
            std::cout << "Sonuc -> Yay Potansiyel Enerjisi: " << calculateElasticPotentialEnergy(k, x) << " J\n";
            break;

        case 4:
            std::cout << "Kuvvet (N): "; std::cin >> force;
            std::cout << "Mesafe (m): "; std::cin >> distance;
            std::cout << "Sonuc -> Is: " << calculateWork(force, distance) << " J\n";
            break;

        case 5:
            std::cout << "Is (J): "; std::cin >> work;
            std::cout << "Zaman (s): "; std::cin >> time;
            std::cout << "Sonuc -> Guc: " << calculatePower(work, time) << " W\n";
            break;

        case 0:
            std::cout << "Ana menuye donuluyor...\n";
            break;

        default:
            std::cout << "Gecersiz secim! Tekrar deneyin.\n";
        }
    } while (choice != 0);
}

double Energy::calculateKineticEnergy(double mass, double velocity) {
    return 0.5 * mass * velocity * velocity;
}

double Energy::calculatePotentialEnergy(double mass, double height) {
    const double g = 9.81;
    return mass * g * height;
}

double Energy::calculateElasticPotentialEnergy(double k, double x) {
    return 0.5 * k * x * x;
}

double Energy::calculateWork(double force, double distance) {
    return force * distance;
}

double Energy::calculatePower(double work, double time) {
    return work / time;
}
