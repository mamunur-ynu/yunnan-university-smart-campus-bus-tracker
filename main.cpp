#include <iostream>
#include <string>
#include <sstream>
#include "Common.h"
#include "CampusTransportSystem.h"

// Smart Campus Bus Tracker and Route Optimizer.
// This is the final menu-driven program. It wires all the features
// from the CampusTransportSystem class into a simple console menu.

// ----------------------- Safe input helpers -----------------------

// Read one whole line of text. Returns false at the end of input.
bool readLine(const std::string& prompt, std::string& out) {
    std::cout << prompt;
    if (!std::getline(std::cin, out)) {
        return false;
    }
    return true;
}

// Read an integer. It keeps asking until the input is a valid number.
// Returns false at the end of input so the program can stop safely.
bool readInt(const std::string& prompt, int& out) {
    std::string line;
    while (true) {
        if (!readLine(prompt, line)) {
            return false;
        }
        std::stringstream stream(line);
        if (stream >> out) {
            return true;
        }
        std::cout << "Please enter a valid whole number." << std::endl;
    }
}

// Read a decimal number with the same safe behavior.
bool readDouble(const std::string& prompt, double& out) {
    std::string line;
    while (true) {
        if (!readLine(prompt, line)) {
            return false;
        }
        std::stringstream stream(line);
        if (stream >> out) {
            return true;
        }
        std::cout << "Please enter a valid number." << std::endl;
    }
}

// ----------------------- Admin actions -----------------------

// Ask for the details and add one stop.
void doAddStop(CampusTransportSystem& system) {
    int id;
    std::string name;
    if (!readInt("Enter stop id: ", id)) return;
    if (!readLine("Enter stop name: ", name)) return;
    system.addStop(id, name);
}

// Ask for the details and add one bus.
void doAddBus(CampusTransportSystem& system) {
    int id;
    std::string plate;
    int capacity;
    double speed;
    int routeId;
    if (!readInt("Enter bus id: ", id)) return;
    if (!readLine("Enter plate number: ", plate)) return;
    if (!readInt("Enter capacity: ", capacity)) return;
    if (!readDouble("Enter speed (km/h): ", speed)) return;
    if (!readInt("Enter assigned route id: ", routeId)) return;
    system.addBus(id, plate, capacity, speed, routeId);
}

// Ask for the details and add one route.
void doAddRoute(CampusTransportSystem& system) {
    int id;
    std::string name;
    int source;
    int destination;
    double distance;
    double travelTime;
    if (!readInt("Enter route id: ", id)) return;
    if (!readLine("Enter route name: ", name)) return;
    if (!readInt("Enter source stop id: ", source)) return;
    if (!readInt("Enter destination stop id: ", destination)) return;
    if (!readDouble("Enter distance (km): ", distance)) return;
    if (!readDouble("Enter travel time (min): ", travelTime)) return;
    system.addRoute(id, name, source, destination, distance, travelTime);
}

// Ask for the details and add one schedule.
void doAddSchedule(CampusTransportSystem& system) {
    int id, routeId, busId;
    int depHour, depMinute, arrHour, arrMinute;
    if (!readInt("Enter schedule id: ", id)) return;
    if (!readInt("Enter route id: ", routeId)) return;
    if (!readInt("Enter bus id: ", busId)) return;
    if (!readInt("Enter departure hour (0-23): ", depHour)) return;
    if (!readInt("Enter departure minute (0-59): ", depMinute)) return;
    if (!readInt("Enter arrival hour (0-23): ", arrHour)) return;
    if (!readInt("Enter arrival minute (0-59): ", arrMinute)) return;
    TimeSlot departure = {depHour, depMinute};
    TimeSlot arrival = {arrHour, arrMinute};
    system.addSchedule(id, routeId, busId, departure, arrival);
}

// Ask for a stop and a passenger name, then add the passenger.
void doAddPassenger(CampusTransportSystem& system) {
    int stopId;
    std::string name;
    if (!readInt("Enter stop id: ", stopId)) return;
    if (!readLine("Enter passenger name: ", name)) return;
    system.addPassengerToStopQueue(stopId, name);
}

// Ask for a stop and a bus, then board one passenger.
void doBoardPassenger(CampusTransportSystem& system) {
    int stopId, busId;
    if (!readInt("Enter stop id: ", stopId)) return;
    if (!readInt("Enter bus id: ", busId)) return;
    system.boardPassengerFromStopQueue(stopId, busId);
}

// Ask for a route and delay, then apply the delay.
void doApplyDelay(CampusTransportSystem& system) {
    int routeId;
    double minutes;
    if (!readInt("Enter route id: ", routeId)) return;
    if (!readDouble("Enter delay minutes: ", minutes)) return;
    system.applyEmergencyDelay(routeId, minutes);
}

// Ask for a route, then clear its delay.
void doClearDelay(CampusTransportSystem& system) {
    int routeId;
    if (!readInt("Enter route id: ", routeId)) return;
    system.clearEmergencyDelay(routeId);
}

// Ask for a bus and a stop, then show the capacity alert.
void doCapacityAlert(CampusTransportSystem& system) {
    int busId, stopId;
    if (!readInt("Enter bus id: ", busId)) return;
    if (!readInt("Enter stop id: ", stopId)) return;
    system.showCapacityAlert(busId, stopId);
}

// Ask for a source and destination, then find the shortest route.
void doShortestRoute(CampusTransportSystem& system) {
    int source, destination;
    if (!readInt("Enter source stop id: ", source)) return;
    if (!readInt("Enter destination stop id: ", destination)) return;
    system.findShortestRoute(source, destination);
}

// ----------------------- Menus -----------------------

void printAdminMenu() {
    std::cout << "\n--- Admin Mode ---" << std::endl;
    std::cout << "1. Seed Sample Data" << std::endl;
    std::cout << "2. Add Stop" << std::endl;
    std::cout << "3. Display Stops" << std::endl;
    std::cout << "4. Add Bus" << std::endl;
    std::cout << "5. Display Buses" << std::endl;
    std::cout << "6. Add Route" << std::endl;
    std::cout << "7. Display Routes" << std::endl;
    std::cout << "8. Add Schedule" << std::endl;
    std::cout << "9. Display Schedules" << std::endl;
    std::cout << "10. Add Passenger to Stop Queue" << std::endl;
    std::cout << "11. Board Passenger from Stop Queue" << std::endl;
    std::cout << "12. Display Passenger Queues" << std::endl;
    std::cout << "13. Apply Emergency Delay to Route" << std::endl;
    std::cout << "14. Clear Emergency Delay" << std::endl;
    std::cout << "15. Display Peak-Hour Schedules" << std::endl;
    std::cout << "16. Show Capacity Alert" << std::endl;
    std::cout << "17. Display Most Crowded Stop" << std::endl;
    std::cout << "18. Show Optimization Recommendation" << std::endl;
    std::cout << "19. Back to Main Menu" << std::endl;
}

void runAdminMode(CampusTransportSystem& system) {
    while (true) {
        printAdminMenu();
        int choice;
        if (!readInt("Enter choice: ", choice)) return;

        if (choice == 19) {
            return;
        }

        switch (choice) {
            case 1: system.seedSampleData();
                    std::cout << "Sample data loaded." << std::endl; break;
            case 2: doAddStop(system); break;
            case 3: system.displayStops(); break;
            case 4: doAddBus(system); break;
            case 5: system.displayBuses(); break;
            case 6: doAddRoute(system); break;
            case 7: system.displayRoutes(); break;
            case 8: doAddSchedule(system); break;
            case 9: system.displaySchedules(); break;
            case 10: doAddPassenger(system); break;
            case 11: doBoardPassenger(system); break;
            case 12: system.displayQueues(); break;
            case 13: doApplyDelay(system); break;
            case 14: doClearDelay(system); break;
            case 15: system.displayPeakHourSchedules(); break;
            case 16: doCapacityAlert(system); break;
            case 17: system.displayMostCrowdedStop(); break;
            case 18: system.recommendOptimization(); break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
                break;
        }
    }
}

void printStudentMenu() {
    std::cout << "\n--- Student Mode ---" << std::endl;
    std::cout << "1. Display Stops" << std::endl;
    std::cout << "2. Display Routes" << std::endl;
    std::cout << "3. Display Buses" << std::endl;
    std::cout << "4. Display Schedules" << std::endl;
    std::cout << "5. Find Shortest Route" << std::endl;
    std::cout << "6. Display Passenger Queues" << std::endl;
    std::cout << "7. Display Peak-Hour Schedules" << std::endl;
    std::cout << "8. Show Capacity Alert" << std::endl;
    std::cout << "9. Display Most Crowded Stop" << std::endl;
    std::cout << "10. Show Optimization Recommendation" << std::endl;
    std::cout << "11. Display Routes by Travel Time" << std::endl;
    std::cout << "12. Display Bus Capacities (largest first)" << std::endl;
    std::cout << "13. Back to Main Menu" << std::endl;
}

void runStudentMode(CampusTransportSystem& system) {
    while (true) {
        printStudentMenu();
        int choice;
        if (!readInt("Enter choice: ", choice)) return;

        if (choice == 13) {
            return;
        }

        switch (choice) {
            case 1: system.displayStops(); break;
            case 2: system.displayRoutes(); break;
            case 3: system.displayBuses(); break;
            case 4: system.displaySchedules(); break;
            case 5: doShortestRoute(system); break;
            case 6: system.displayQueues(); break;
            case 7: system.displayPeakHourSchedules(); break;
            case 8: doCapacityAlert(system); break;
            case 9: system.displayMostCrowdedStop(); break;
            case 10: system.recommendOptimization(); break;
            case 11: system.displayRoutesSortedByWeight(); break;
            case 12: system.displayBusCapacitiesDescending(); break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
                break;
        }
    }
}

void printMainMenu() {
    std::cout << "\n===== Main Menu =====" << std::endl;
    std::cout << "1. Admin Mode" << std::endl;
    std::cout << "2. Student Mode" << std::endl;
    std::cout << "3. Load Data" << std::endl;
    std::cout << "4. Save Data" << std::endl;
    std::cout << "5. Generate Report" << std::endl;
    std::cout << "6. Exit" << std::endl;
}

int main() {
    std::cout << "==================================================" << std::endl;
    std::cout << "   Smart Campus Bus Tracker and Route Optimizer" << std::endl;
    std::cout << "==================================================" << std::endl;
    std::cout << "Tip: Use Load Data or open Admin Mode and Seed Sample Data "
              << "to begin." << std::endl;

    CampusTransportSystem system;

    while (true) {
        printMainMenu();
        int choice;
        if (!readInt("Enter choice: ", choice)) {
            // End of input. Leave the program safely.
            std::cout << "\nInput ended. Remember to save your data next time."
                      << std::endl;
            break;
        }

        if (choice == 6) {
            // Exit. Offer to save first.
            std::string answer;
            if (readLine("Save data before exit? (y/n): ", answer)) {
                if (answer == "y" || answer == "Y") {
                    system.saveAll();
                }
            }
            std::cout << "Goodbye." << std::endl;
            break;
        }

        switch (choice) {
            case 1: runAdminMode(system); break;
            case 2: runStudentMode(system); break;
            case 3: system.loadAll(); break;
            case 4: system.saveAll(); break;
            case 5:
                if (system.generateReport()) {
                    std::cout << "Report written to reports/report.txt."
                              << std::endl;
                }
                break;
            default:
                std::cout << "Invalid choice. Please try again." << std::endl;
                break;
        }
    }

    return 0;
}
