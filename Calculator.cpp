#include "Calculator.h"

namespace CalcApp {

// TODO: Implement all constructors and methods
// Use this-> for all member access
// Each math method should:
//   1. Calculate the result
//   2. Store it in this->memory
//   3. Increment this->operationCount
//   4. Return the result

    Calculator::Calculator(std::string name){
        this->name = name;
        this->memory = 0;
        this->operationCount = 0;
    };

    Calculator::Calculator(){
        this->name = "Standard";
        this->memory = 0;
        this->operationCount = 0;
    };

    std::string Calculator::getName(){
        return this->name;
    };

    int Calculator::getMemory(){
        return this->memory;
    };

    int Calculator::getOperationCount(){
        return this->operationCount;
    };


    int Calculator::add(int a, int b){
        int result = a+b;
        this->memory =result;
        this->operationCount += 1;
        return result;
    };

    int Calculator::subtract(int a, int b){
        int result = a-b;
        this->memory = result;
        this->operationCount += 1;
        return result;
    };
            
    int Calculator::multiply(int a, int b){
        int result = a * b;
        this->memory = result;
        this->operationCount += 1;
        return result;
    };
            
    int Calculator::divide(int a, int b){
        int result;
        if(b == 0){
            result = 0;
        }else{
            result = a/b;
        }
        this->memory = result;
        this->operationCount += 1;
        return result;
    };

}
