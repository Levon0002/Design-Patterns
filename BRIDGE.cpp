#include <iostream>

class Implementor {
public:
    virtual void operationImpl() const = 0;
};

class ConcreteImplementorA : public Implementor {
public:
    void operationImpl() const override {
        std::cout << "ConcreteImplementorA: Operation implementation." << std::endl;
    }
};

class ConcreteImplementorB : public Implementor {
public:
    void operationImpl() const override {
        std::cout << "ConcreteImplementorB: Operation implementation." << std::endl;
    }
};

class Abstraction {
protected:
    Implementor* implementor;
public:
    Abstraction(Implementor* impl) : implementor(impl) {}
    virtual void operation() const {
        implementor->operationImpl();
    }
};

int main() {
    Implementor* implA = new ConcreteImplementorA();
    Abstraction* abstraction = new Abstraction(implA);
    abstraction->operation();
    delete abstraction;
    delete implA;
    return 0;
}