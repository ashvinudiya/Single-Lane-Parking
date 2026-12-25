
#include "parking.h"

int main() {

    VehicleStack parking;
    VehicleStack auxiliary;

    // Add vehicles to Parking Stack
    parking.push("Car A");
    parking.push("Car B");
    parking.push("Car C");

    cout << "===== PARKING STACK =====" << endl;
    parking.display();

    // Move blocking vehicles to Auxiliary Stack
    cout << "\nMoving blocking vehicles..." << endl;

    auxiliary.push(parking.pop());
    auxiliary.push(parking.pop());

    // Remove target vehicle A
    string removedCar = parking.pop();

    cout << "\nVehicle Exited: "
         << removedCar << endl;

    // Restore vehicles
    cout << "\nRestoring vehicles..." << endl;

    while (!auxiliary.isEmpty()) {
        parking.push(auxiliary.pop());
    }

    // Final Parking Status
    cout << "\n===== FINAL PARKING =====" << endl;
    parking.display();

    return 0;
}
