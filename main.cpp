#include <iostream>
#include "BrazoRobotico.h"

int main() {
    BrazoRobotico br(0.0, 0.0, 0.0, false);               
    std::cout << "Posicion inicial: (" << br.getX() << ", " << br.getY() << ", " << br.getZ() << ")\n";

    br.mover(1.0, 2.0, 3.0);
    std::cout << "Posicion tras mover: (" << br.getX() << ", " << br.getY() << ", " << br.getZ() << ")\n";

    br.coger();
    std::cout << "Sujetando? " << (br.estaSujetando() ? "si" : "no") << "\n";

    return 0;
}


