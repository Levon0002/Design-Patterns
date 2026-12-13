#include <iostream>

class Handler {
protected:
    Handler* next;
public:
    Handler() : next(nullptr) {}
    void setNext(Handler* n) { next = n; }
    virtual void handleRequest(int request) const {
        if (next) next->handleRequest(request);
    }
};

class ConcreteHandlerA : public Handler {
public:
    void handleRequest(int request) const override {
        if (request == 1) {
            std::cout << "ConcreteHandlerA: Handling request " << request << std::endl;
        } else {
            Handler::handleRequest(request);
        }
    }
};

class ConcreteHandlerB : public Handler {
public:
    void handleRequest(int request) const override {
        if (request == 2) {
            std::cout << "ConcreteHandlerB: Handling request " << request << std::endl;
        } else {
            Handler::handleRequest(request);
        }
    }
};

int main() {
    ConcreteHandlerA handlerA;
    ConcreteHandlerB handlerB;
    handlerA.setNext(&handlerB);

    handlerA.handleRequest(1);
    handlerA.handleRequest(2);
    handlerA.handleRequest(3);

    return 0;
}