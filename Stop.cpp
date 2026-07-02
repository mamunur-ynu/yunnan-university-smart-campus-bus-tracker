#include "Stop.h"
#include <iostream>

// Default constructor. It starts with empty values.
Stop::Stop() {
    stopId = 0;
    stopName = "";
    passengerCount = 0;
}

// Parameterized constructor. A negative start count is treated as zero.
Stop::Stop(int id, const std::string& name, int startPassengers) {
    stopId = id;
    stopName = name;
    if (startPassengers < 0) {
        passengerCount = 0;
    } else {
        passengerCount = startPassengers;
    }
}

// Getters.
int Stop::getStopId() const {
    return stopId;
}

std::string Stop::getStopName() const {
    return stopName;
}

int Stop::getPassengerCount() const {
    return passengerCount;
}

// Setters.
void Stop::setStopId(int id) {
    stopId = id;
}

void Stop::setStopName(const std::string& name) {
    stopName = name;
}

void Stop::setPassengerCount(int count) {
    if (count < 0) {
        passengerCount = 0;
    } else {
        passengerCount = count;
    }
}

// Add waiting passengers. A negative count is ignored.
void Stop::addPassenger(int count) {
    if (count > 0) {
        passengerCount = passengerCount + count;
    }
}

// Remove waiting passengers but keep the count at zero or above.
void Stop::removePassenger(int count) {
    if (count > 0) {
        passengerCount = passengerCount - count;
        if (passengerCount < 0) {
            passengerCount = 0;
        }
    }
}

// Basic stop details.
void Stop::showInfo() const {
    std::cout << "Stop Id: " << stopId
              << ", Name: " << stopName << std::endl;
}

// Overloaded version. It can also print the waiting passenger count.
void Stop::showInfo(bool showPassengerCount) const {
    std::cout << "Stop Id: " << stopId
              << ", Name: " << stopName;
    if (showPassengerCount) {
        std::cout << ", Waiting: " << passengerCount;
    }
    std::cout << std::endl;
}
