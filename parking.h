
#ifndef PARKING_H
#define PARKING_H

#include <iostream>
#include <string>
using namespace std;

const int MAX_SIZE = 5;

class VehicleStack {
private:
    string cars[MAX_SIZE];
    int top;

public:
    VehicleStack();

    bool push(string carNumber);
    string pop();
    string peek();

    bool isEmpty();
    bool isFull();

    int size();
    void display();
};

#endif
