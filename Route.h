#ifndef ROUTE_H
#define ROUTE_H

#include <string>
#include <iostream>

// A route is one directed connection from a source stop to a destination stop.
// All the routes together form the graph used by the shortest path search.
class Route {
private:
    int routeId;
    std::string routeName;
    int sourceStopId;
    int destinationStopId;
    double distanceKm;
    double travelTimeMinutes;
    double delayMinutes;
    int passengerFlow;

public:
    // Default constructor.
    Route();

    // Parameterized constructor.
    Route(int id, const std::string& name, int source, int destination,
          double distance, double travelTime);

    // Getters.
    int getRouteId() const;
    std::string getRouteName() const;
    int getSourceStopId() const;
    int getDestinationStopId() const;
    double getDistanceKm() const;
    double getTravelTimeMinutes() const;
    double getDelayMinutes() const;
    int getPassengerFlow() const;

    // Setters.
    void setRouteId(int id);
    void setRouteName(const std::string& name);
    void setSourceStopId(int source);
    void setDestinationStopId(int destination);
    void setDistanceKm(double distance);
    void setTravelTimeMinutes(double travelTime);

    // Add extra delay because of an emergency. Negative values are ignored.
    void applyEmergencyDelay(double minutes);

    // Remove any delay from the route.
    void clearDelay();

    // The weight used by the shortest path search.
    // A delay makes the route heavier, so the search can avoid it.
    double edgeWeight() const;

    // Add to the passenger flow count on this route.
    void addPassengerFlow(int count);

    // Print the route details.
    void showInfo() const;

    // Operator overloading. Compare two routes by their edge weight.
    bool operator<(const Route& other) const;

    // Friend function so it can read the private members for printing.
    friend std::ostream& operator<<(std::ostream& out, const Route& route);
};

#endif
