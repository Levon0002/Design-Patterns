#include <iostream>

class Command {
public:
    virtual void execute() const = 0;
};

class ConcreteCommand : public Command {
public:
    void execute() const override {
        std::cout << "ConcreteCommand: Executing command." << std::endl;
    }
};

class ConcreteCommand2 : public Command {
public:
    void execute() const override {
        std::cout << "ConcreteCommand2: Executing command." << std::endl;
    }
};

class Invoker {
private:
    Command* command;
public:
    Invoker(Command* cmd) : command(cmd) {}
    void invoke() const {
        command->execute();
    }
};

int main() {
    Command* command = new ConcreteCommand();
    Invoker invoker(command);
    invoker.invoke();
    delete command;

    Command* command2 = new ConcreteCommand2();
    Invoker invoker2(command2);
    invoker2.invoke();
    delete command2;
    

    return 0;
}