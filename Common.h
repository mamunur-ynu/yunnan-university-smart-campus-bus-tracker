#ifndef COMMON_H
#define COMMON_H

#include <string>

// This file keeps the shared settings for the whole project.
// It has the user roles, a small time structure, and the size limits.

// The two program modes.
enum class UserRole {
    ADMIN,
    STUDENT
};

// A simple time value used by bus schedules.
struct TimeSlot {
    int hour;
    int minute;
};

// Turn a TimeSlot into a clean "HH:MM" text, for example 08:05.
// It is inline because it is defined here in the header.
inline std::string timeSlotToString(TimeSlot time) {
    std::string result;

    // Add a leading zero when the hour is a single digit.
    if (time.hour < 10) {
        result += "0";
    }
    result += std::to_string(time.hour);

    result += ":";

    // Add a leading zero when the minute is a single digit.
    if (time.minute < 10) {
        result += "0";
    }
    result += std::to_string(time.minute);

    return result;
}

// Maximum sizes for the fixed arrays used in the system.
const int MAX_STOPS = 50;
const int MAX_BUSES = 50;
const int MAX_ROUTES = 100;
const int MAX_SCHEDULES = 100;
const int MAX_QUEUE = 50;
const int MAX_PASSENGER_NAME_LENGTH = 30;

// Morning peak hours: 8:00 to 10:00.
const int MORNING_PEAK_START_HOUR = 8;
const int MORNING_PEAK_END_HOUR = 10;

// Afternoon peak hours: 16:00 to 18:00.
const int AFTERNOON_PEAK_START_HOUR = 16;
const int AFTERNOON_PEAK_END_HOUR = 18;

#endif
