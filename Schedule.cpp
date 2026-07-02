#include "Schedule.h"
#include <iostream>

// Default constructor. It starts with zero times.
Schedule::Schedule() {
    scheduleId = 0;
    routeId = 0;
    busId = 0;
    departureTime.hour = 0;
    departureTime.minute = 0;
    arrivalTime.hour = 0;
    arrivalTime.minute = 0;
}

// Parameterized constructor.
Schedule::Schedule(int id, int route, int bus,
                   TimeSlot departure, TimeSlot arrival) {
    scheduleId = id;
    routeId = route;
    busId = bus;
    departureTime = departure;
    arrivalTime = arrival;
}

// Getters.
int Schedule::getScheduleId() const {
    return scheduleId;
}

int Schedule::getRouteId() const {
    return routeId;
}

int Schedule::getBusId() const {
    return busId;
}

TimeSlot Schedule::getDepartureTime() const {
    return departureTime;
}

TimeSlot Schedule::getArrivalTime() const {
    return arrivalTime;
}

// Setters.
void Schedule::setScheduleId(int id) {
    scheduleId = id;
}

void Schedule::setRouteId(int route) {
    routeId = route;
}

void Schedule::setBusId(int bus) {
    busId = bus;
}

// Update the times using ready TimeSlot values.
void Schedule::update(TimeSlot newDeparture, TimeSlot newArrival) {
    departureTime = newDeparture;
    arrivalTime = newArrival;
}

// Update the times using plain hour and minute numbers.
void Schedule::update(int depHour, int depMinute, int arrHour, int arrMinute) {
    departureTime.hour = depHour;
    departureTime.minute = depMinute;
    arrivalTime.hour = arrHour;
    arrivalTime.minute = arrMinute;
}

// Check if the departure hour falls inside a peak window.
// A window covers the start hour up to but not including the end hour.
bool Schedule::isPeakHour() const {
    int hour = departureTime.hour;

    bool morningPeak =
        (hour >= MORNING_PEAK_START_HOUR && hour < MORNING_PEAK_END_HOUR);
    bool afternoonPeak =
        (hour >= AFTERNOON_PEAK_START_HOUR && hour < AFTERNOON_PEAK_END_HOUR);

    return morningPeak || afternoonPeak;
}

// Print the schedule details, including whether it is a peak time.
void Schedule::showInfo() const {
    std::cout << "Schedule Id: " << scheduleId
              << ", Route: " << routeId
              << ", Bus: " << busId
              << ", Departure: " << timeSlotToString(departureTime)
              << ", Arrival: " << timeSlotToString(arrivalTime)
              << ", Peak: " << (isPeakHour() ? "Yes" : "No") << std::endl;
}
