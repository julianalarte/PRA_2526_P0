#include <iostream>
#include "BrazoRobotico.h"

int main() {
    BrazoRobotico brazo(0.0, 0.0, 0.0);

    brazo.mover(10.0, 5.0, 3.0);

    brazo.coger();

    std::cout << "Posición actual del brazo:\n";
    std::cout << "X: " << brazo.getX() << "\n";
    std::cout << "Y: " << brazo.getY() << "\n";
    std::cout << "Z: " << brazo.getZ() << "\n";

    std::cout << "¿Está sujetando un objeto?: "
              << (brazo.estaSujetando() ? "Sí" : "No") << "\n";

    return 0;
}

