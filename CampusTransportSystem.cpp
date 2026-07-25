#include "CampusTransportSystem.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

// Constructor. All arrays start empty, so every count is zero.
CampusTransportSystem::CampusTransportSystem() {
    stopCount = 0;
    busCount = 0;
    routeCount = 0;
    scheduleCount = 0;
    queueCount = 0;
}

// ----------------------- Stop functions -----------------------

// Add a new stop and also create its passenger queue.
bool CampusTransportSystem::addStop(int stopId, const std::string& stopName) {
    if (stopCount >= MAX_STOPS) {
        std::cout << "Cannot add stop. The stop list is full." << std::endl;
        return false;
    }
    if (findStopIndexById(stopId) != -1) {
        std::cout << "Cannot add stop. Id " << stopId
                  << " already exists." << std::endl;
        return false;
    }

    stops[stopCount] = Stop(stopId, stopName, 0);
    stopCount = stopCount + 1;

    // Create one queue for this stop so passengers can wait here.
    queues[queueCount] = PassengerQueue(stopId, stopName);
    queueCount = queueCount + 1;

    return true;
}

// Print every stop with its waiting passenger count.
void CampusTransportSystem::displayStops() const {
    std::cout << "--- Stops (" << stopCount << ") ---" << std::endl;
    if (stopCount == 0) {
        std::cout << "No stops yet." << std::endl;
        return;
    }
    for (int i = 0; i < stopCount; i++) {
        stops[i].showInfo(true);
    }
}

// Return the array index of a stop by its id, or -1 if not found.
int CampusTransportSystem::findStopIndexById(int stopId) const {
    for (int i = 0; i < stopCount; i++) {
        if (stops[i].getStopId() == stopId) {
            return i;
        }
    }
    return -1;
}

// Return the array index of a stop by its name, or -1 if not found.
int CampusTransportSystem::findStopIndexByName(const std::string& stopName) const {
    for (int i = 0; i < stopCount; i++) {
        if (stops[i].getStopName() == stopName) {
            return i;
        }
    }
    return -1;
}

// ----------------------- Bus functions -----------------------

// Add a new bus after checking the inputs.
bool CampusTransportSystem::addBus(int vehicleId, const std::string& plateNumber,
                                   int capacity, double speedKmph,
                                   int assignedRouteId) {
    if (busCount >= MAX_BUSES) {
        std::cout << "Cannot add bus. The bus list is full." << std::endl;
        return false;
    }
    if (findBusIndexById(vehicleId) != -1) {
        std::cout << "Cannot add bus. Id " << vehicleId
                  << " already exists." << std::endl;
        return false;
    }
    if (capacity <= 0) {
        std::cout << "Cannot add bus. Capacity must be greater than zero."
                  << std::endl;
        return false;
    }

    buses[busCount] = Bus(vehicleId, plateNumber, capacity, speedKmph,
                          assignedRouteId);
    busCount = busCount + 1;
    return true;
}

// Print every bus. showInfo is the Bus version because of polymorphism.
void CampusTransportSystem::displayBuses() const {
    std::cout << "--- Buses (" << busCount << ") ---" << std::endl;
    if (busCount == 0) {
        std::cout << "No buses yet." << std::endl;
        return;
    }
    for (int i = 0; i < busCount; i++) {
        buses[i].showInfo();
    }
}

// Return the array index of a bus by its id, or -1 if not found.
int CampusTransportSystem::findBusIndexById(int vehicleId) const {
    for (int i = 0; i < busCount; i++) {
        if (buses[i].getVehicleId() == vehicleId) {
            return i;
        }
    }
    return -1;
}

// ----------------------- Route functions -----------------------

// Add a new route (one directed edge) after checking the inputs.
bool CampusTransportSystem::addRoute(int routeId, const std::string& routeName,
                                     int sourceStopId, int destinationStopId,
                                     double distanceKm,
                                     double travelTimeMinutes) {
    if (routeCount >= MAX_ROUTES) {
        std::cout << "Cannot add route. The route list is full." << std::endl;
        return false;
    }
    if (findRouteIndexById(routeId) != -1) {
        std::cout << "Cannot add route. Id " << routeId
                  << " already exists." << std::endl;
        return false;
    }
    // Both stops must exist so the graph stays correct.
    if (findStopIndexById(sourceStopId) == -1) {
        std::cout << "Cannot add route. Source stop " << sourceStopId
                  << " does not exist." << std::endl;
        return false;
    }
    if (findStopIndexById(destinationStopId) == -1) {
        std::cout << "Cannot add route. Destination stop " << destinationStopId
                  << " does not exist." << std::endl;
        return false;
    }

    routes[routeCount] = Route(routeId, routeName, sourceStopId,
                               destinationStopId, distanceKm, travelTimeMinutes);
    routeCount = routeCount + 1;
    return true;
}

// Print every route.
void CampusTransportSystem::displayRoutes() const {
    std::cout << "--- Routes (" << routeCount << ") ---" << std::endl;
    if (routeCount == 0) {
        std::cout << "No routes yet." << std::endl;
        return;
    }
    for (int i = 0; i < routeCount; i++) {
        routes[i].showInfo();
    }
}

// Return the array index of a route by its id, or -1 if not found.
int CampusTransportSystem::findRouteIndexById(int routeId) const {
    for (int i = 0; i < routeCount; i++) {
        if (routes[i].getRouteId() == routeId) {
            return i;
        }
    }
    return -1;
}

// ----------------------- Schedule functions -----------------------

// Add a new schedule after checking the route and the bus.
bool CampusTransportSystem::addSchedule(int scheduleId, int routeId, int busId,
                                        TimeSlot departure, TimeSlot arrival) {
    if (scheduleCount >= MAX_SCHEDULES) {
        std::cout << "Cannot add schedule. The schedule list is full."
                  << std::endl;
        return false;
    }
    if (findScheduleIndexById(scheduleId) != -1) {
        std::cout << "Cannot add schedule. Id " << scheduleId
                  << " already exists." << std::endl;
        return false;
    }
    if (findRouteIndexById(routeId) == -1) {
        std::cout << "Cannot add schedule. Route " << routeId
                  << " does not exist." << std::endl;
        return false;
    }
    if (findBusIndexById(busId) == -1) {
        std::cout << "Cannot add schedule. Bus " << busId
                  << " does not exist." << std::endl;
        return false;
    }

    schedules[scheduleCount] = Schedule(scheduleId, routeId, busId,
                                        departure, arrival);
    scheduleCount = scheduleCount + 1;
    return true;
}

// Print every schedule.
void CampusTransportSystem::displaySchedules() const {
    std::cout << "--- Schedules (" << scheduleCount << ") ---" << std::endl;
    if (scheduleCount == 0) {
        std::cout << "No schedules yet." << std::endl;
        return;
    }
    for (int i = 0; i < scheduleCount; i++) {
        schedules[i].showInfo();
    }
}

// Return the array index of a schedule by its id, or -1 if not found.
int CampusTransportSystem::findScheduleIndexById(int scheduleId) const {
    for (int i = 0; i < scheduleCount; i++) {
        if (schedules[i].getScheduleId() == scheduleId) {
            return i;
        }
    }
    return -1;
}

// ----------------------- Queue functions -----------------------

// Find which queue belongs to a stop id.
int CampusTransportSystem::findQueueIndexByStopId(int stopId) const {
    for (int i = 0; i < queueCount; i++) {
        if (queues[i].getStopId() == stopId) {
            return i;
        }
    }
    return -1;
}

// Add a waiting passenger to the queue of one stop.
// The stop passengerCount is updated to match the queue size.
bool CampusTransportSystem::addPassengerToStopQueue(int stopId,
                                                    const std::string& passengerName) {
    int queueIndex = findQueueIndexByStopId(stopId);
    if (queueIndex == -1) {
        std::cout << "Cannot add passenger. Stop " << stopId
                  << " does not exist." << std::endl;
        return false;
    }

    bool added = queues[queueIndex].enqueue(passengerName);
    if (added) {
        int stopIndex = findStopIndexById(stopId);
        if (stopIndex != -1) {
            stops[stopIndex].setPassengerCount(queues[queueIndex].size());
        }
    }
    return added;
}

// Board one waiting passenger from a stop onto a bus.
bool CampusTransportSystem::boardPassengerFromStopQueue(int stopId, int busId) {
    int queueIndex = findQueueIndexByStopId(stopId);
    if (queueIndex == -1) {
        std::cout << "Cannot board. Stop " << stopId
                  << " does not exist." << std::endl;
        return false;
    }
    int busIndex = findBusIndexById(busId);
    if (busIndex == -1) {
        std::cout << "Cannot board. Bus " << busId
                  << " does not exist." << std::endl;
        return false;
    }

    if (queues[queueIndex].isEmpty()) {
        std::cout << "No passengers waiting at stop " << stopId << "."
                  << std::endl;
        return false;
    }
    if (buses[busIndex].isFull()) {
        std::cout << "Bus " << busId << " is full. Cannot board more."
                  << std::endl;
        return false;
    }

    // Take one passenger from the front of the queue and board the bus.
    std::string boarded;
    queues[queueIndex].dequeue(boarded);
    buses[busIndex].boardOne();

    // Keep the stop passengerCount the same as the queue size.
    int stopIndex = findStopIndexById(stopId);
    if (stopIndex != -1) {
        stops[stopIndex].setPassengerCount(queues[queueIndex].size());
    }

    std::cout << boarded << " boarded bus " << busId
              << " at stop " << stopId << "." << std::endl;
    return true;
}

// Print every stop queue.
void CampusTransportSystem::displayQueues() const {
    std::cout << "--- Passenger Queues (" << queueCount << ") ---" << std::endl;
    for (int i = 0; i < queueCount; i++) {
        queues[i].showQueue();
    }
}

// ----------------------- Phase 6: file system and report ---------------------

// Save every data array to its own text file.
bool CampusTransportSystem::saveAll() const {
    bool ok = true;
    ok = FileManager::saveStops(stops, stopCount, "data/stops.txt") && ok;
    ok = FileManager::saveBuses(buses, busCount, "data/buses.txt") && ok;
    ok = FileManager::saveRoutes(routes, routeCount, "data/routes.txt") && ok;
    ok = FileManager::saveSchedules(schedules, scheduleCount,
                                    "data/schedules.txt") && ok;
    ok = FileManager::saveQueues(queues, queueCount, "data/queues.txt") && ok;

    if (ok) {
        std::cout << "All data saved to the data folder." << std::endl;
    } else {
        std::cout << "Some data could not be saved." << std::endl;
    }
    return ok;
}

// Load every data array from its file.
// A missing file is not a fatal error; that part just stays empty.
bool CampusTransportSystem::loadAll() {
    FileManager::loadStops(stops, stopCount, "data/stops.txt");
    FileManager::loadBuses(buses, busCount, "data/buses.txt");
    FileManager::loadRoutes(routes, routeCount, "data/routes.txt");
    FileManager::loadSchedules(schedules, scheduleCount, "data/schedules.txt");
    FileManager::loadQueues(queues, queueCount, "data/queues.txt");

    // Keep each stop passengerCount the same as its queue size.
    for (int i = 0; i < queueCount; i++) {
        int stopIndex = findStopIndexById(queues[i].getStopId());
        if (stopIndex != -1) {
            stops[stopIndex].setPassengerCount(queues[i].size());
        }
    }

    std::cout << "Load finished. Stops: " << stopCount
              << ", Buses: " << busCount
              << ", Routes: " << routeCount
              << ", Schedules: " << scheduleCount
              << ", Queues: " << queueCount << "." << std::endl;
    return true;
}

// Write a clean system report to reports/report.txt.
bool CampusTransportSystem::generateReport() const {
    std::ofstream report("reports/report.txt");
    if (!report.is_open()) {
        std::cout << "Could not open reports/report.txt for writing."
                  << std::endl;
        return false;
    }

    report << "Smart Campus Bus Tracker and Route Optimizer" << "\n";
    report << "System Report" << "\n";
    report << "============================================" << "\n\n";

    // Basic totals.
    report << "Total stops: " << stopCount << "\n";
    report << "Total routes: " << routeCount << "\n";
    report << "Total buses: " << busCount << "\n";
    report << "Total schedules: " << scheduleCount << "\n\n";

    // Most crowded stop.
    int crowdedIndex = findMostCrowdedStopIndex();
    report << "Most crowded stop: ";
    if (crowdedIndex == -1) {
        report << "none (all queues are empty)" << "\n";
    } else {
        report << queues[crowdedIndex].getStopName() << " with "
               << queues[crowdedIndex].size() << " waiting passengers" << "\n";
    }

    // Delayed routes.
    report << "\nDelayed routes:" << "\n";
    int delayedCount = 0;
    for (int i = 0; i < routeCount; i++) {
        if (routes[i].getDelayMinutes() > 0.0) {
            report << "  - Route " << routes[i].getRouteId() << " ("
                   << routes[i].getRouteName() << "), delay "
                   << routes[i].getDelayMinutes() << " min" << "\n";
            delayedCount = delayedCount + 1;
        }
    }
    if (delayedCount == 0) {
        report << "  none" << "\n";
    }

    // Peak-hour schedules count.
    int peakCount = 0;
    for (int i = 0; i < scheduleCount; i++) {
        if (schedules[i].isPeakHour()) {
            peakCount = peakCount + 1;
        }
    }
    report << "\nPeak-hour schedules: " << peakCount << "\n";

    // Basic capacity warning summary.
    report << "\nCapacity summary:" << "\n";
    if (crowdedIndex == -1) {
        report << "  No passengers are waiting right now." << "\n";
    } else {
        int waiting = queues[crowdedIndex].size();
        // Compare with the largest bus we have as a simple guide.
        int largestCapacity = 0;
        for (int i = 0; i < busCount; i++) {
            if (buses[i].getCapacity() > largestCapacity) {
                largestCapacity = buses[i].getCapacity();
            }
        }
        if (waiting > largestCapacity) {
            report << "  Warning: the busiest stop has more waiting passengers "
                   << "than the largest bus can carry." << "\n";
        } else {
            report << "  Current buses can carry the waiting passengers." << "\n";
        }
    }

    // Optimization recommendation summary.
    report << "\nOptimization recommendations:" << "\n";
    int adviceCount = 0;
    if (delayedCount > 0) {
        report << "  - Some routes are delayed. Suggest alternative routes."
               << "\n";
        adviceCount = adviceCount + 1;
    }
    const int CROWD_LIMIT = 5;
    if (crowdedIndex != -1 && queues[crowdedIndex].size() >= CROWD_LIMIT) {
        report << "  - The busiest stop is crowded. Add an extra bus." << "\n";
        adviceCount = adviceCount + 1;
    }
    if (peakCount > 0) {
        report << "  - Peak-hour service is active. Run buses more often in "
               << "peak hours." << "\n";
        adviceCount = adviceCount + 1;
    }
    if (adviceCount == 0) {
        report << "  The system looks balanced. No changes needed now." << "\n";
    }

    report.close();
    return true;
}

// Show all routes sorted from fastest to slowest.
// This uses the three main parts of STL: a container (vector), an
// algorithm (sort), and an iterator to go through the container.
void CampusTransportSystem::displayRoutesSortedByWeight() const {
    std::cout << "--- Routes Sorted by Travel Time (fastest first) ---"
              << std::endl;
    if (routeCount == 0) {
        std::cout << "No routes yet." << std::endl;
        return;
    }

    // Container: copy the routes into an STL vector.
    std::vector<Route> sortedRoutes;
    for (int i = 0; i < routeCount; i++) {
        sortedRoutes.push_back(routes[i]);
    }

    // Algorithm: std::sort uses the Route operator< (compare by edge weight).
    std::sort(sortedRoutes.begin(), sortedRoutes.end());

    // Iterator: go through the vector and print each route.
    for (std::vector<Route>::const_iterator it = sortedRoutes.begin();
         it != sortedRoutes.end(); ++it) {
        std::cout << *it << std::endl;   // friend operator<<
    }
}

// Show the bus capacities from largest to smallest.
// This uses the sortDescending function template on an int array.
void CampusTransportSystem::displayBusCapacitiesDescending() const {
    std::cout << "--- Bus Capacities (largest first) ---" << std::endl;
    if (busCount == 0) {
        std::cout << "No buses yet." << std::endl;
        return;
    }

    // Copy the capacities into a plain int array.
    int capacities[MAX_BUSES];
    for (int i = 0; i < busCount; i++) {
        capacities[i] = buses[i].getCapacity();
    }

    // The function template sorts the int array from large to small.
    sortDescending(capacities, busCount);

    for (int i = 0; i < busCount; i++) {
        std::cout << (i + 1) << ". " << capacities[i] << " seats" << std::endl;
    }
}

// ----------------------- Sample data -----------------------

// Load a realistic set of campus data for testing and demos.
void CampusTransportSystem::seedSampleData() {
    // Stops.
    addStop(1, "Main Gate");
    addStop(2, "Library");
    addStop(3, "Cafeteria");
    addStop(4, "Dormitory");
    addStop(5, "Engineering Building");
    addStop(6, "Admin Building");

    // Routes (directed edges). Distance is an example value in km.
    addRoute(1, "Main Gate to Library", 1, 2, 1.2, 5.0);
    addRoute(2, "Library to Cafeteria", 2, 3, 0.8, 3.0);
    addRoute(3, "Cafeteria to Dormitory", 3, 4, 1.5, 6.0);
    addRoute(4, "Main Gate to Admin Building", 1, 6, 1.8, 7.0);
    addRoute(5, "Admin Building to Dormitory", 6, 4, 2.3, 9.0);
    addRoute(6, "Library to Engineering Building", 2, 5, 1.0, 4.0);

    // Buses.
    addBus(1, "BUS-A1", 30, 45.0, 1);
    addBus(2, "BUS-B2", 25, 40.0, 2);
    addBus(3, "BUS-C3", 40, 50.0, 3);

    // Schedules. TimeSlot values are written as {hour, minute}.
    addSchedule(1, 1, 1, {8, 30}, {8, 50});
    addSchedule(2, 2, 2, {12, 0}, {12, 20});
    addSchedule(3, 3, 3, {17, 0}, {17, 25});
}

// ----------------------- Helpers for tests -----------------------

// Return a base pointer to one bus, used to show polymorphism.
Vehicle* CampusTransportSystem::getVehiclePointer(int busIndex) {
    if (busIndex < 0 || busIndex >= busCount) {
        return nullptr;
    }
    return &buses[busIndex];
}

int CampusTransportSystem::getBusCount() const {
    return busCount;
}

// ----------------------- Phase 5: intelligent features -----------------------

// Find the shortest route between two stops using Dijkstra.
// The graph nodes are stops and the graph edges are the routes.
bool CampusTransportSystem::findShortestRoute(int sourceStopId,
                                              int destinationStopId) const {
    int sourceIndex = findStopIndexById(sourceStopId);
    int destIndex = findStopIndexById(destinationStopId);

    if (sourceIndex == -1) {
        std::cout << "Source stop " << sourceStopId << " does not exist."
                  << std::endl;
        return false;
    }
    if (destIndex == -1) {
        std::cout << "Destination stop " << destinationStopId
                  << " does not exist." << std::endl;
        return false;
    }

    // A large value that means "not reachable yet".
    const double INF = 1000000000.0;

    // Fixed-size working arrays for the search.
    double distance[MAX_STOPS];
    bool visited[MAX_STOPS];
    int previous[MAX_STOPS];

    // Start with every stop far away and not visited.
    for (int i = 0; i < stopCount; i++) {
        distance[i] = INF;
        visited[i] = false;
        previous[i] = -1;
    }
    distance[sourceIndex] = 0.0;

    // Main Dijkstra loop. Each round picks the nearest unvisited stop.
    for (int step = 0; step < stopCount; step++) {
        int current = -1;
        double best = INF;
        for (int i = 0; i < stopCount; i++) {
            if (!visited[i] && distance[i] < best) {
                best = distance[i];
                current = i;
            }
        }

        // No reachable stop is left.
        if (current == -1) {
            break;
        }
        visited[current] = true;

        // Relax every route that starts at the current stop.
        for (int r = 0; r < routeCount; r++) {
            int fromIndex = findStopIndexById(routes[r].getSourceStopId());
            int toIndex = findStopIndexById(routes[r].getDestinationStopId());
            if (fromIndex != current || toIndex == -1) {
                continue;
            }
            double newDistance = distance[current] + routes[r].edgeWeight();
            if (newDistance < distance[toIndex]) {
                distance[toIndex] = newDistance;
                previous[toIndex] = current;
            }
        }
    }

    // No path was found to the destination.
    if (distance[destIndex] >= INF) {
        std::cout << "No path found from " << stops[sourceIndex].getStopName()
                  << " to " << stops[destIndex].getStopName() << "." << std::endl;
        return false;
    }

    // Rebuild the path by walking backward through previous[].
    int pathIndexes[MAX_STOPS];
    int pathLength = 0;
    int walk = destIndex;
    while (walk != -1) {
        pathIndexes[pathLength] = walk;
        pathLength = pathLength + 1;
        walk = previous[walk];
    }

    // Print the path from source to destination (reverse order).
    std::cout << "Shortest route from " << stops[sourceIndex].getStopName()
              << " to " << stops[destIndex].getStopName() << ":" << std::endl;
    std::cout << "  ";
    for (int i = pathLength - 1; i >= 0; i--) {
        int index = pathIndexes[i];
        std::cout << stops[index].getStopId() << " ("
                  << stops[index].getStopName() << ")";
        if (i > 0) {
            std::cout << " -> ";
        }
    }
    std::cout << std::endl;
    std::cout << "  Total travel time: " << distance[destIndex] << " min"
              << std::endl;
    return true;
}

// Apply an emergency delay to one route.
bool CampusTransportSystem::applyEmergencyDelay(int routeId, double minutes) {
    int routeIndex = findRouteIndexById(routeId);
    if (routeIndex == -1) {
        std::cout << "Cannot apply delay. Route " << routeId
                  << " does not exist." << std::endl;
        return false;
    }
    routes[routeIndex].applyEmergencyDelay(minutes);
    std::cout << "Applied " << minutes << " min delay to route " << routeId
              << " (" << routes[routeIndex].getRouteName() << ")."
              << " New weight: " << routes[routeIndex].edgeWeight() << " min."
              << std::endl;
    return true;
}

// Remove the delay from one route.
bool CampusTransportSystem::clearEmergencyDelay(int routeId) {
    int routeIndex = findRouteIndexById(routeId);
    if (routeIndex == -1) {
        std::cout << "Cannot clear delay. Route " << routeId
                  << " does not exist." << std::endl;
        return false;
    }
    routes[routeIndex].clearDelay();
    std::cout << "Cleared delay on route " << routeId
              << " (" << routes[routeIndex].getRouteName() << ")."
              << " New weight: " << routes[routeIndex].edgeWeight() << " min."
              << std::endl;
    return true;
}

// Show every schedule that falls in a peak window.
void CampusTransportSystem::displayPeakHourSchedules() const {
    std::cout << "--- Peak Hour Schedules ---" << std::endl;
    int found = 0;
    for (int i = 0; i < scheduleCount; i++) {
        if (schedules[i].isPeakHour()) {
            schedules[i].showInfo();
            found = found + 1;
        }
    }
    if (found == 0) {
        std::cout << "No peak-hour schedules found." << std::endl;
    }
}

// Compare the waiting passengers at a stop with the free seats on a bus.
void CampusTransportSystem::showCapacityAlert(int busId, int stopId) const {
    int busIndex = findBusIndexById(busId);
    if (busIndex == -1) {
        std::cout << "Bus " << busId << " does not exist." << std::endl;
        return;
    }
    int queueIndex = findQueueIndexByStopId(stopId);
    if (queueIndex == -1) {
        std::cout << "Stop " << stopId << " does not exist." << std::endl;
        return;
    }

    int waiting = queues[queueIndex].size();
    int availableSeats = buses[busIndex].getCapacity()
                         - buses[busIndex].getOnboardCount();

    std::cout << "Capacity check for bus " << busId << " at "
              << queues[queueIndex].getStopName() << ": waiting " << waiting
              << ", free seats " << availableSeats << "." << std::endl;

    if (buses[busIndex].isFull()) {
        std::cout << "Alert: Bus is full." << std::endl;
    } else if (waiting > availableSeats) {
        std::cout << "Alert: Extra bus or larger bus recommended." << std::endl;
    } else {
        std::cout << "Current bus capacity is enough." << std::endl;
    }
}

// Return the queue index with the most waiting passengers, or -1 if all empty.
int CampusTransportSystem::findMostCrowdedStopIndex() const {
    int bestIndex = -1;
    int bestSize = 0;
    for (int i = 0; i < queueCount; i++) {
        if (queues[i].size() > bestSize) {
            bestSize = queues[i].size();
            bestIndex = i;
        }
    }
    return bestIndex;
}

// Print the stop that has the most waiting passengers.
void CampusTransportSystem::displayMostCrowdedStop() const {
    int index = findMostCrowdedStopIndex();
    if (index == -1) {
        std::cout << "All stop queues are empty." << std::endl;
        return;
    }
    std::cout << "Most crowded stop: " << queues[index].getStopName()
              << " with " << queues[index].size() << " waiting passengers."
              << std::endl;
}

// Give simple recommendations using clear rules.
void CampusTransportSystem::recommendOptimization() const {
    std::cout << "--- Optimization Recommendations ---" << std::endl;
    int adviceCount = 0;

    // Rule 1: any delayed route means passengers may need another route.
    for (int i = 0; i < routeCount; i++) {
        if (routes[i].getDelayMinutes() > 0.0) {
            std::cout << "- Route " << routes[i].getRouteId() << " ("
                      << routes[i].getRouteName()
                      << ") has a delay. Check an alternative route."
                      << std::endl;
            adviceCount = adviceCount + 1;
        }
    }

    // Rule 2: a crowded stop means an extra bus may help.
    // We treat five or more waiting passengers as crowded.
    const int CROWD_LIMIT = 5;
    int crowdedIndex = findMostCrowdedStopIndex();
    if (crowdedIndex != -1 && queues[crowdedIndex].size() >= CROWD_LIMIT) {
        std::cout << "- Stop " << queues[crowdedIndex].getStopName()
                  << " has many waiting passengers. Add an extra bus."
                  << std::endl;
        adviceCount = adviceCount + 1;
    }

    // Rule 3: peak-hour schedules mean more frequent buses may help.
    int peakCount = 0;
    for (int i = 0; i < scheduleCount; i++) {
        if (schedules[i].isPeakHour()) {
            peakCount = peakCount + 1;
        }
    }
    if (peakCount > 0) {
        std::cout << "- There are " << peakCount
                  << " peak-hour schedules. Run more frequent buses in peak hours."
                  << std::endl;
        adviceCount = adviceCount + 1;
    }

    if (adviceCount == 0) {
        std::cout << "The system looks balanced. No changes needed now."
                  << std::endl;
    }
}
