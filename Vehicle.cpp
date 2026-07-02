#include "Vehicle.h"
#include <iostream>

// Default constructor. It starts with safe empty values.
Vehicle::Vehicle() {
    vehicleId = 0;
    plateNumber = "";
    capacity = 0;
    speedKmph = 0.0;
}

// Parameterized constructor. It fills all members from the given values.
Vehicle::Vehicle(int id, const std::string& plate, int seatCapacity, double speed) {
    vehicleId = id;
    plateNumber = plate;
    capacity = seatCapacity;
    speedKmph = speed;
}

// Virtual destructor. There is nothing special to clean up here.
Vehicle::~Vehicle() {
}

// Getters.
int Vehicle::getVehicleId() const {
    return vehicleId;
}

std::string Vehicle::getPlateNumber() const {
    return plateNumber;
}

int Vehicle::getCapacity() const {
    return capacity;
}

double Vehicle::getSpeedKmph() const {
    return speedKmph;
}

// Setters.
void Vehicle::setVehicleId(int id) {
    vehicleId = id;
}

void Vehicle::setPlateNumber(const std::string& plate) {
    plateNumber = plate;
}

void Vehicle::setCapacity(int seatCapacity) {
    capacity = seatCapacity;
}

void Vehicle::setSpeedKmph(double speed) {
    speedKmph = speed;
}

// Show the basic vehicle details. A child class can override this.
void Vehicle::showInfo() const {
    std::cout << "Type: " << typeName()
              << ", Id: " << vehicleId
              << ", Plate: " << plateNumber
              << ", Capacity: " << capacity
              << ", Speed: " << speedKmph << " km/h" << std::endl;
}

// Return the type name of this vehicle.
std::string Vehicle::typeName() const {
    return "Vehicle";
}
