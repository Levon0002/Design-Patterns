#include <iostream>

class Target {
public:
    virtual void request() const {
        std::cout << "Target: The default target's behavior." << std::endl;
    }
};

class Adaptee {
public:
    void specificRequest() const {
        std::cout << "Adaptee: Specific request." << std::endl;
    }
};

class Adapter : public Target {
private:
    Adaptee* adaptee;
public:
    Adapter(Adaptee* a) : adaptee(a) {}
    void request() const override {
        adaptee->specificRequest();
    }
};

int main() {
    Adaptee* adaptee = new Adaptee();
    Target* target = new Adapter(adaptee);
    target->request();
    delete adaptee;
    delete target;
    return 0;
}