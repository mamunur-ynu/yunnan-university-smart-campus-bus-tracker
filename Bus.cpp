#include "Bus.h"
#include <iostream>

// Default constructor. It calls the base default constructor first.
Bus::Bus() : Vehicle() {
    assignedRouteId = 0;
    onboardCount = 0;
}

// Parameterized constructor. It passes the shared values to the base class.
Bus::Bus(int id, const std::string& plate, int seatCapacity, double speed,
         int routeId)
    : Vehicle(id, plate, seatCapacity, speed) {
    assignedRouteId = routeId;
    onboardCount = 0;
}

// Getters and setters.
int Bus::getAssignedRouteId() const {
    return assignedRouteId;
}

int Bus::getOnboardCount() const {
    return onboardCount;
}

void Bus::setAssignedRouteId(int routeId) {
    assignedRouteId = routeId;
}

void Bus::setOnboardCount(int count) {
    onboardCount = count;
}

// Add one passenger only if there is a free seat.
bool Bus::boardOne() {
    if (isFull()) {
        return false;
    }
    onboardCount = onboardCount + 1;
    return true;
}

// The bus is full when the onboard count reaches the capacity.
bool Bus::isFull() const {
    return onboardCount >= capacity;
}

// Work out the seat usage as a percent.
double Bus::seatUsagePercent() const {
    if (capacity <= 0) {
        return 0.0;
    }
    return (static_cast<double>(onboardCount) / capacity) * 100.0;
}

// Show the bus details, including the route and the seats used.
void Bus::showInfo() const {
    std::cout << "Type: " << typeName()
              << ", Id: " << vehicleId
              << ", Plate: " << plateNumber
              << ", Capacity: " << capacity
              << ", Onboard: " << onboardCount
              << ", Route: " << assignedRouteId
              << ", Usage: " << seatUsagePercent() << "%" << std::endl;
}

// Return the type name. This overrides the base version.
std::string Bus::typeName() const {
    return "Bus";
}
