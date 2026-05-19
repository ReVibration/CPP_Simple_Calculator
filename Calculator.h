#ifndef CALCULATOR_H
#define CALCULATOR_H

#include <string>

namespace CalcApp {

class Calculator {
// TODO: Declare private data members:
    private:
        std::string name;
        int memory;
        int operationCount;

// TODO: Declare public:
    public:
        Calculator(std::string name);
        Calculator();

        std::string getName();
        int getMemory();
        int getOperationCount();

        int add(int a, int b);
        int subtract(int a, int b);
        int multiply(int a, int b);
        int divide(int a, int b);

};

}

#endif
