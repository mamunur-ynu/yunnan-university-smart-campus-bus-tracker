#include "FileManager.h"
#include "Common.h"
#include <fstream>
#include <sstream>
#include <iostream>
#include <string>

// Split a text line into parts using one separator character.
// This is a small helper used only inside this file.
static int splitLine(const std::string& line, char separator,
                     std::string parts[], int maxParts) {
    int partCount = 0;
    std::string current;
    std::stringstream stream(line);
    while (std::getline(stream, current, separator)) {
        if (partCount >= maxParts) {
            break;
        }
        parts[partCount] = current;
        partCount = partCount + 1;
    }
    return partCount;
}

// ----------------------- Stops -----------------------

bool FileManager::saveStops(const Stop stops[], int stopCount,
                            const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Could not open " << filename << " for writing."
                  << std::endl;
        return false;
    }
    // Format: stopId|stopName|passengerCount
    for (int i = 0; i < stopCount; i++) {
        file << stops[i].getStopId() << "|"
             << stops[i].getStopName() << "|"
             << stops[i].getPassengerCount() << "\n";
    }
    file.close();
    return true;
}

bool FileManager::loadStops(Stop stops[], int& stopCount,
                            const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "File " << filename
                  << " not found. Starting with no stops." << std::endl;
        stopCount = 0;
        return false;
    }

    stopCount = 0;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        if (stopCount >= MAX_STOPS) {
            break;
        }
        std::string parts[3];
        int fieldCount = splitLine(line, '|', parts, 3);
        // A valid line must have all three fields.
        if (fieldCount != 3) {
            continue;
        }
        int id = std::stoi(parts[0]);
        int passengers = std::stoi(parts[2]);
        stops[stopCount] = Stop(id, parts[1], passengers);
        stopCount = stopCount + 1;
    }
    file.close();
    return true;
}

// ----------------------- Buses -----------------------

bool FileManager::saveBuses(const Bus buses[], int busCount,
                            const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Could not open " << filename << " for writing."
                  << std::endl;
        return false;
    }
    // Format: vehicleId|plateNumber|capacity|speedKmph|assignedRouteId|onboardCount
    for (int i = 0; i < busCount; i++) {
        file << buses[i].getVehicleId() << "|"
             << buses[i].getPlateNumber() << "|"
             << buses[i].getCapacity() << "|"
             << buses[i].getSpeedKmph() << "|"
             << buses[i].getAssignedRouteId() << "|"
             << buses[i].getOnboardCount() << "\n";
    }
    file.close();
    return true;
}

bool FileManager::loadBuses(Bus buses[], int& busCount,
                            const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "File " << filename
                  << " not found. Starting with no buses." << std::endl;
        busCount = 0;
        return false;
    }

    busCount = 0;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        if (busCount >= MAX_BUSES) {
            break;
        }
        std::string parts[6];
        int fieldCount = splitLine(line, '|', parts, 6);
        if (fieldCount != 6) {
            continue;
        }
        int id = std::stoi(parts[0]);
        int capacity = std::stoi(parts[2]);
        double speed = std::stod(parts[3]);
        int routeId = std::stoi(parts[4]);
        int onboard = std::stoi(parts[5]);
        buses[busCount] = Bus(id, parts[1], capacity, speed, routeId);
        buses[busCount].setOnboardCount(onboard);
        busCount = busCount + 1;
    }
    file.close();
    return true;
}

// ----------------------- Routes -----------------------

bool FileManager::saveRoutes(const Route routes[], int routeCount,
                             const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Could not open " << filename << " for writing."
                  << std::endl;
        return false;
    }
    // Format:
    // routeId|routeName|source|destination|distanceKm|travelTime|delay|flow
    for (int i = 0; i < routeCount; i++) {
        file << routes[i].getRouteId() << "|"
             << routes[i].getRouteName() << "|"
             << routes[i].getSourceStopId() << "|"
             << routes[i].getDestinationStopId() << "|"
             << routes[i].getDistanceKm() << "|"
             << routes[i].getTravelTimeMinutes() << "|"
             << routes[i].getDelayMinutes() << "|"
             << routes[i].getPassengerFlow() << "\n";
    }
    file.close();
    return true;
}

bool FileManager::loadRoutes(Route routes[], int& routeCount,
                             const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "File " << filename
                  << " not found. Starting with no routes." << std::endl;
        routeCount = 0;
        return false;
    }

    routeCount = 0;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        if (routeCount >= MAX_ROUTES) {
            break;
        }
        std::string parts[8];
        int fieldCount = splitLine(line, '|', parts, 8);
        if (fieldCount != 8) {
            continue;
        }
        int id = std::stoi(parts[0]);
        int source = std::stoi(parts[2]);
        int destination = std::stoi(parts[3]);
        double distance = std::stod(parts[4]);
        double travelTime = std::stod(parts[5]);
        double delay = std::stod(parts[6]);
        int flow = std::stoi(parts[7]);

        Route route(id, parts[1], source, destination, distance, travelTime);
        // Put back the delay and the passenger flow from the file.
        route.applyEmergencyDelay(delay);
        route.addPassengerFlow(flow);
        routes[routeCount] = route;
        routeCount = routeCount + 1;
    }
    file.close();
    return true;
}

// ----------------------- Schedules -----------------------

bool FileManager::saveSchedules(const Schedule schedules[], int scheduleCount,
                                const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Could not open " << filename << " for writing."
                  << std::endl;
        return false;
    }
    // Format:
    // scheduleId|routeId|busId|depHour|depMinute|arrHour|arrMinute
    for (int i = 0; i < scheduleCount; i++) {
        TimeSlot departure = schedules[i].getDepartureTime();
        TimeSlot arrival = schedules[i].getArrivalTime();
        file << schedules[i].getScheduleId() << "|"
             << schedules[i].getRouteId() << "|"
             << schedules[i].getBusId() << "|"
             << departure.hour << "|"
             << departure.minute << "|"
             << arrival.hour << "|"
             << arrival.minute << "\n";
    }
    file.close();
    return true;
}

bool FileManager::loadSchedules(Schedule schedules[], int& scheduleCount,
                                const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "File " << filename
                  << " not found. Starting with no schedules." << std::endl;
        scheduleCount = 0;
        return false;
    }

    scheduleCount = 0;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        if (scheduleCount >= MAX_SCHEDULES) {
            break;
        }
        std::string parts[7];
        int fieldCount = splitLine(line, '|', parts, 7);
        if (fieldCount != 7) {
            continue;
        }
        int id = std::stoi(parts[0]);
        int routeId = std::stoi(parts[1]);
        int busId = std::stoi(parts[2]);
        TimeSlot departure = {std::stoi(parts[3]), std::stoi(parts[4])};
        TimeSlot arrival = {std::stoi(parts[5]), std::stoi(parts[6])};
        schedules[scheduleCount] = Schedule(id, routeId, busId,
                                            departure, arrival);
        scheduleCount = scheduleCount + 1;
    }
    file.close();
    return true;
}

// ----------------------- Queues -----------------------

bool FileManager::saveQueues(const PassengerQueue queues[], int queueCount,
                             const std::string& filename) {
    std::ofstream file(filename);
    if (!file.is_open()) {
        std::cout << "Could not open " << filename << " for writing."
                  << std::endl;
        return false;
    }
    // Format: stopId|stopName|passenger1,passenger2,passenger3
    for (int i = 0; i < queueCount; i++) {
        file << queues[i].getStopId() << "|"
             << queues[i].getStopName() << "|";
        int waiting = queues[i].size();
        for (int p = 0; p < waiting; p++) {
            file << queues[i].getPassengerAt(p);
            if (p < waiting - 1) {
                file << ",";
            }
        }
        file << "\n";
    }
    file.close();
    return true;
}

bool FileManager::loadQueues(PassengerQueue queues[], int& queueCount,
                             const std::string& filename) {
    std::ifstream file(filename);
    if (!file.is_open()) {
        std::cout << "File " << filename
                  << " not found. Starting with no queues." << std::endl;
        queueCount = 0;
        return false;
    }

    queueCount = 0;
    std::string line;
    while (std::getline(file, line)) {
        if (line.empty()) {
            continue;
        }
        if (queueCount >= MAX_STOPS) {
            break;
        }
        // A queue line has two or three fields. The passenger list may be empty.
        std::string parts[3];
        int fieldCount = splitLine(line, '|', parts, 3);
        if (fieldCount < 2) {
            continue;
        }
        int stopId = std::stoi(parts[0]);
        PassengerQueue queue(stopId, parts[1]);

        // Split the passenger list by commas and add each name.
        if (fieldCount == 3 && !parts[2].empty()) {
            std::string names[MAX_QUEUE];
            int nameCount = splitLine(parts[2], ',', names, MAX_QUEUE);
            for (int n = 0; n < nameCount; n++) {
                if (!names[n].empty()) {
                    queue.enqueue(names[n]);
                }
            }
        }
        queues[queueCount] = queue;
        queueCount = queueCount + 1;
    }
    file.close();
    return true;
}
