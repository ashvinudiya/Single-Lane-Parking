
#include "parking.h"

// Initialize Stack
VehicleStack::VehicleStack() {
    top = -1;
}

// PUSH operation
bool VehicleStack::push(string carNumber) {
    if (isFull()) {
        return false;
    }

    cars[++top] = carNumber;
    return true;
}

// POP operation
string VehicleStack::pop() {
    if (isEmpty()) {
        return "";
    }

    return cars[top--];
}

// PEEK operation
string VehicleStack::peek() {
    if (isEmpty()) {
        return "";
    }

    return cars[top];
}

// Check Empty
bool VehicleStack::isEmpty() {
    return top == -1;
}

// Check Full
bool VehicleStack::isFull() {
    return top == MAX_SIZE - 1;
}

// Return Stack Size
int VehicleStack::size() {
    return top + 1;
}

// Display Stack
void VehicleStack::display() {
    if (isEmpty()) {
        cout << "Stack is empty." << endl;
        return;
    }

    for (int i = top; i >= 0; i--) {
        cout << cars[i] << endl;
    }
}
