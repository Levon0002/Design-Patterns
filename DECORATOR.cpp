#include <iostream>

class Component {
public:
    virtual void operation() const {
        std::cout << "Component: Default operation." << std::endl;
    }
};

class ConcreteComponent : public Component {
public:
    void operation() const override {
        std::cout << "ConcreteComponent: Operation." << std::endl;
    }
};

class Decorator : public Component {
protected:
    Component* component;
public:
    Decorator(Component* c) : component(c) {}
    void operation() const override {
        component->operation();
    }
};

class ConcreteDecoratorA : public Decorator {
public:
    ConcreteDecoratorA(Component* c) : Decorator(c) {}
    void operation() const override {
        Decorator::operation();
        std::cout << "ConcreteDecoratorA: Additional behavior." << std::endl;
    }
};

int main() {
    Component* component = new ConcreteComponent();
    Component* decorator = new ConcreteDecoratorA(component);
    decorator->operation();
    delete decorator;
    delete component;
    return 0;
}