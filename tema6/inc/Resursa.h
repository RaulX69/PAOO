#include <iostream>
#include <string>

class Mutex {
private:
    std::string nume;

public:
    explicit Mutex(std::string n) : nume(std::move(n)) {}

    void lock() {
        std::cout << "[Mutex] Blocat: " << nume << "\n";
    }

    void unlock() {
        std::cout << "[Mutex] Deblocat: " << nume << "\n";
    }
};