#ifndef VEHICLE_H
#define VEHICLE_H

#include <string>

// Base class for any vehicle in the system.
// The Bus class inherits from this class.
class Vehicle {
protected:
    // These members are protected so the Bus class can use them directly.
    int vehicleId;
    std::string plateNumber;
    int capacity;
    double speedKmph;

public:
    // Default constructor. It sets simple empty values.
    Vehicle();

    // Parameterized constructor. Having two constructors is function overloading.
    Vehicle(int id, const std::string& plate, int seatCapacity, double speed);

    // Virtual destructor so deleting through a Vehicle pointer is safe.
    virtual ~Vehicle();

    // Getters.
    int getVehicleId() const;
    std::string getPlateNumber() const;
    int getCapacity() const;
    double getSpeedKmph() const;

    // Setters.
    void setVehicleId(int id);
    void setPlateNumber(const std::string& plate);
    void setCapacity(int seatCapacity);
    void setSpeedKmph(double speed);

    // Virtual functions. A child class can give its own version.
    virtual void showInfo() const;
    virtual std::string typeName() const;
};

#endif
