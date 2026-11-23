#include "Lock.h"
#include <iostream>
#include <memory>
#include <stdexcept>

class Conexiune {
public:
    Conexiune() { std::cout << "[Conexiune] Deschisa.\n"; }
    ~Conexiune() { std::cout << "[Conexiune] Inchisa automat.\n"; }
    void trimite(const std::string& msg) const {
        std::cout << "[Conexiune] Trimit: " << msg << "\n";
    }
};

void testItem13() {
    std::cout << "=== TEST ITEM 13: RAII cu smart pointers ===\n";
    try {
        std::unique_ptr<Conexiune> conn = std::make_unique<Conexiune>();
        conn->trimite("Date importante");

        throw std::runtime_error("Eroare de retea!");
    } catch (const std::exception& e) {
        std::cout << "Exceptie prinsa: " << e.what() << "\n";
    }
    std::cout << "\n";
}

void testItem14() {
    std::cout << "=== TEST ITEM 14: Copierea claselor RAII ===\n";

    // 1. Interzicerea copierii
    Mutex m1("BazaDeDate");
    {
        LockUnic lock1(&m1);
        // LockUnic lock2(lock1); // EROARE DE COMPILARE
        std::cout << "Lucram cu BazaDeDate...\n";
    }

    std::cout << "\n";

    // 2. Numărarea referințelor
    Mutex m2("FisierLog");
    {
        LockPartajat lockA(&m2);
        {
            LockPartajat lockB(lockA);
            std::cout << "Ambele lock-uri sunt active.\n";
        }
        std::cout << "lockB a iesit din scope, dar FisierLog e inca blocat.\n";
    }
}

int main() {
    testItem13();
    testItem14();
    return 0;
}