#ifndef CAMPUS_TRANSPORT_SYSTEM_H
#define CAMPUS_TRANSPORT_SYSTEM_H

#include <string>
#include "Common.h"
#include "Stop.h"
#include "Bus.h"
#include "Route.h"
#include "Schedule.h"
#include "PassengerQueue.h"
#include "FileManager.h"

// Main controller class. It holds all the data in fixed-size arrays.
// This phase adds the core add, find, display, boarding, and sample data.
class CampusTransportSystem {
private:
    Stop stops[MAX_STOPS];
    int stopCount;

    Bus buses[MAX_BUSES];
    int busCount;

    Route routes[MAX_ROUTES];
    int routeCount;

    Schedule schedules[MAX_SCHEDULES];
    int scheduleCount;

    // One passenger queue for every stop. The queue is created with the stop.
    PassengerQueue queues[MAX_STOPS];
    int queueCount;

public:
    // Constructor. It sets all the counts to zero.
    CampusTransportSystem();

    // Stop functions.
    bool addStop(int stopId, const std::string& stopName);
    void displayStops() const;
    int findStopIndexById(int stopId) const;
    int findStopIndexByName(const std::string& stopName) const;

    // Bus functions.
    bool addBus(int vehicleId, const std::string& plateNumber, int capacity,
                double speedKmph, int assignedRouteId);
    void displayBuses() const;
    int findBusIndexById(int vehicleId) const;

    // Route functions.
    bool addRoute(int routeId, const std::string& routeName, int sourceStopId,
                  int destinationStopId, double distanceKm,
                  double travelTimeMinutes);
    void displayRoutes() const;
    int findRouteIndexById(int routeId) const;

    // Schedule functions.
    bool addSchedule(int scheduleId, int routeId, int busId,
                     TimeSlot departure, TimeSlot arrival);
    void displaySchedules() const;
    int findScheduleIndexById(int scheduleId) const;

    // Queue functions.
    bool addPassengerToStopQueue(int stopId, const std::string& passengerName);
    bool boardPassengerFromStopQueue(int stopId, int busId);
    void displayQueues() const;

    // Shortest route search using Dijkstra over the routes graph.
    bool findShortestRoute(int sourceStopId, int destinationStopId) const;

    // Emergency delay control. A delay changes the route edge weight.
    bool applyEmergencyDelay(int routeId, double minutes);
    bool clearEmergencyDelay(int routeId);

    // Show all schedules that fall in a morning or afternoon peak window.
    void displayPeakHourSchedules() const;

    // Compare waiting passengers at a stop with the free seats on a bus.
    void showCapacityAlert(int busId, int stopId) const;

    // Find and show the stop with the most waiting passengers.
    int findMostCrowdedStopIndex() const;
    void displayMostCrowdedStop() const;

    // Give simple route and service recommendations.
    void recommendOptimization() const;

    // Show all routes sorted from fastest to slowest.
    // This uses an STL vector, an iterator, and std::sort.
    void displayRoutesSortedByWeight() const;

    // Show the bus capacities from largest to smallest.
    // This uses the sortDescending function template on an int array.
    void displayBusCapacitiesDescending() const;

    // Save every data array to its file inside the data folder.
    bool saveAll() const;

    // Load every data array from its file and keep the system consistent.
    bool loadAll();

    // Write a clean system report to reports/report.txt.
    bool generateReport() const;

    // Load a realistic set of campus data for testing and demos.
    void seedSampleData();

    // Give access to one bus as a base pointer, used for a polymorphism test.
    Vehicle* getVehiclePointer(int busIndex);
    int getBusCount() const;

private:
    // Find the queue index that belongs to a stop id.
    int findQueueIndexByStopId(int stopId) const;
};

#endif
