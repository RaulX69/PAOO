#ifndef IDISPLAYABLE_HPP
#define IDISPLAYABLE_HPP

namespace Fleet {

class IDisplayable {
public:
    virtual void display() const = 0;
    virtual ~IDisplayable() = default;
};

}

#endif