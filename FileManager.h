#ifndef FILE_MANAGER_H
#define FILE_MANAGER_H

#include <string>
#include "Stop.h"
#include "Bus.h"
#include "Route.h"
#include "Schedule.h"
#include "PassengerQueue.h"

// Helper class for saving and loading the data files.
// All functions are static, so no FileManager object is needed.
// The files use a simple pipe separated text format.
class FileManager {
public:
    // Stops.
    static bool saveStops(const Stop stops[], int stopCount,
                          const std::string& filename);
    static bool loadStops(Stop stops[], int& stopCount,
                          const std::string& filename);

    // Buses.
    static bool saveBuses(const Bus buses[], int busCount,
                          const std::string& filename);
    static bool loadBuses(Bus buses[], int& busCount,
                          const std::string& filename);

    // Routes.
    static bool saveRoutes(const Route routes[], int routeCount,
                           const std::string& filename);
    static bool loadRoutes(Route routes[], int& routeCount,
                           const std::string& filename);

    // Schedules.
    static bool saveSchedules(const Schedule schedules[], int scheduleCount,
                              const std::string& filename);
    static bool loadSchedules(Schedule schedules[], int& scheduleCount,
                              const std::string& filename);

    // Queues.
    static bool saveQueues(const PassengerQueue queues[], int queueCount,
                           const std::string& filename);
    static bool loadQueues(PassengerQueue queues[], int& queueCount,
                           const std::string& filename);
};

#endif
