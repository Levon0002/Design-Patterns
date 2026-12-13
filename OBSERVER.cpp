#include <iostream>
#include <vector>

class Observer {
public:
    virtual void update() const = 0;
};

class ConcreteObserver : public Observer {
public:
    void update() const override {
        std::cout << "ConcreteObserver: Notified." << std::endl;
    }
};

class Subject {
private:
    std::vector<Observer*> observers;
public:
    void attach(Observer* observer) {
        observers.push_back(observer);
    }
    void notify() const {
        for (Observer* observer : observers) {
            observer->update();
        }
    }
};

int main() {
    ConcreteObserver observer1, observer2;
    Subject subject;
    subject.attach(&observer1);
    subject.attach(&observer2);
    subject.notify();
    return 0;
}