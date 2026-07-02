#include "Route.h"

// Default constructor. It starts with empty values.
Route::Route() {
    routeId = 0;
    routeName = "";
    sourceStopId = 0;
    destinationStopId = 0;
    distanceKm = 0.0;
    travelTimeMinutes = 0.0;
    delayMinutes = 0.0;
    passengerFlow = 0;
}

// Parameterized constructor. The delay and flow start at zero.
Route::Route(int id, const std::string& name, int source, int destination,
             double distance, double travelTime) {
    routeId = id;
    routeName = name;
    sourceStopId = source;
    destinationStopId = destination;
    distanceKm = distance;
    travelTimeMinutes = travelTime;
    delayMinutes = 0.0;
    passengerFlow = 0;
}

// Getters.
int Route::getRouteId() const {
    return routeId;
}

std::string Route::getRouteName() const {
    return routeName;
}

int Route::getSourceStopId() const {
    return sourceStopId;
}

int Route::getDestinationStopId() const {
    return destinationStopId;
}

double Route::getDistanceKm() const {
    return distanceKm;
}

double Route::getTravelTimeMinutes() const {
    return travelTimeMinutes;
}

double Route::getDelayMinutes() const {
    return delayMinutes;
}

int Route::getPassengerFlow() const {
    return passengerFlow;
}

// Setters.
void Route::setRouteId(int id) {
    routeId = id;
}

void Route::setRouteName(const std::string& name) {
    routeName = name;
}

void Route::setSourceStopId(int source) {
    sourceStopId = source;
}

void Route::setDestinationStopId(int destination) {
    destinationStopId = destination;
}

void Route::setDistanceKm(double distance) {
    distanceKm = distance;
}

void Route::setTravelTimeMinutes(double travelTime) {
    travelTimeMinutes = travelTime;
}

// Add emergency delay. A negative value is ignored.
void Route::applyEmergencyDelay(double minutes) {
    if (minutes > 0.0) {
        delayMinutes = delayMinutes + minutes;
    }
}

// Remove the delay from this route.
void Route::clearDelay() {
    delayMinutes = 0.0;
}

// The search weight is the travel time plus any delay.
double Route::edgeWeight() const {
    return travelTimeMinutes + delayMinutes;
}

// Add to the passenger flow. A negative value is ignored.
void Route::addPassengerFlow(int count) {
    if (count > 0) {
        passengerFlow = passengerFlow + count;
    }
}

// Print the route details.
void Route::showInfo() const {
    std::cout << "Route Id: " << routeId
              << ", Name: " << routeName
              << ", From: " << sourceStopId
              << ", To: " << destinationStopId
              << ", Distance: " << distanceKm << " km"
              << ", Time: " << travelTimeMinutes << " min"
              << ", Delay: " << delayMinutes << " min"
              << ", Weight: " << edgeWeight() << " min"
              << ", Flow: " << passengerFlow << std::endl;
}

// Compare two routes by their edge weight.
// This lets us sort routes from fastest to slowest.
bool Route::operator<(const Route& other) const {
    return edgeWeight() < other.edgeWeight();
}

// Friend function. It prints a short line for the route.
std::ostream& operator<<(std::ostream& out, const Route& route) {
    out << "[Route " << route.routeId << "] " << route.routeName
        << " (" << route.sourceStopId << " -> " << route.destinationStopId
        << "), weight " << route.edgeWeight() << " min";
    return out;
}
