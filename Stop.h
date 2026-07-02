#ifndef STOP_H
#define STOP_H

#include <string>

// A bus stop on the campus.
// It stores stop information only. The graph edges are kept in Route.
class Stop {
private:
    int stopId;
    std::string stopName;
    int passengerCount;

public:
    // Default constructor.
    Stop();

    // Parameterized constructor.
    Stop(int id, const std::string& name, int startPassengers);

    // Getters.
    int getStopId() const;
    std::string getStopName() const;
    int getPassengerCount() const;

    // Setters.
    void setStopId(int id);
    void setStopName(const std::string& name);
    void setPassengerCount(int count);

    // Add or remove waiting passengers. The count never goes below zero.
    void addPassenger(int count);
    void removePassenger(int count);

    // Function overloading: two versions of showInfo.
    // The first shows the basic stop details.
    void showInfo() const;
    // The second can also show the number of waiting passengers.
    void showInfo(bool showPassengerCount) const;
};

#endif
