#include "Resursa.h"
#include <memory>

// Item 14: Prohibit copy
class LockUnic {
private:
    Mutex* mutexPtr;

public:
    explicit LockUnic(Mutex* pm) : mutexPtr(pm) {
        mutexPtr->lock();
    }

    ~LockUnic() {
        mutexPtr->unlock();
    }

    LockUnic(const LockUnic&) = delete;
    LockUnic& operator=(const LockUnic&) = delete;
};

// Item 14: Reference Counting
class LockPartajat {
private:
    std::shared_ptr<Mutex> mutexPtr;

public:
    explicit LockPartajat(Mutex* pm)
        : mutexPtr(pm, [](Mutex* m) { m->unlock(); }) {
        mutexPtr->lock();
    }
};