#ifndef SCHEDULE_H
#define SCHEDULE_H

#include "Common.h"

// A schedule connects one bus and one route with a departure and arrival time.
// It uses the TimeSlot structure from Common.h.
class Schedule {
private:
    int scheduleId;
    int routeId;
    int busId;
    TimeSlot departureTime;
    TimeSlot arrivalTime;

public:
    // Default constructor.
    Schedule();

    // Parameterized constructor.
    Schedule(int id, int route, int bus,
             TimeSlot departure, TimeSlot arrival);

    // Getters.
    int getScheduleId() const;
    int getRouteId() const;
    int getBusId() const;
    TimeSlot getDepartureTime() const;
    TimeSlot getArrivalTime() const;

    // Setters.
    void setScheduleId(int id);
    void setRouteId(int route);
    void setBusId(int bus);

    // Function overloading: two ways to update the times.
    // The first takes ready TimeSlot values.
    void update(TimeSlot newDeparture, TimeSlot newArrival);
    // The second takes plain hour and minute numbers.
    void update(int depHour, int depMinute, int arrHour, int arrMinute);

    // Return true when the departure hour is inside a peak window.
    bool isPeakHour() const;

    // Print the schedule details.
    void showInfo() const;
};

#endif
