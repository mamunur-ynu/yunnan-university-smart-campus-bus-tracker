#ifndef BUS_H
#define BUS_H

#include "Vehicle.h"

// A bus is a kind of vehicle, so it inherits from Vehicle.
// It adds a route link and a count of passengers on board.
class Bus : public Vehicle {
private:
    int assignedRouteId;
    int onboardCount;

public:
    // Default constructor.
    Bus();

    // Parameterized constructor. This is function overloading again.
    Bus(int id, const std::string& plate, int seatCapacity, double speed,
        int routeId);

    // Getters and setters for the extra members.
    int getAssignedRouteId() const;
    int getOnboardCount() const;
    void setAssignedRouteId(int routeId);
    void setOnboardCount(int count);

    // Add one passenger. It returns false if the bus is already full.
    bool boardOne();

    // Return true when the bus has no free seats.
    bool isFull() const;

    // Return how full the bus is, as a percent from 0 to 100.
    double seatUsagePercent() const;

    // Override the base class functions to give bus details.
    void showInfo() const override;
    std::string typeName() const override;
};

#endif
