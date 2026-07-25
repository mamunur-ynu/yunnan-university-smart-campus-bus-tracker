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

// A function template, written in the same style taught in class.
// It sorts an array of any data type from large to small.
// The sorting method is selection sort. T is a general data type.
template <typename T>
void sortDescending(T arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        // Find the largest value in the rest of the array.
        int maxIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] > arr[maxIndex]) {
                maxIndex = j;
            }
        }
        // Swap it to the front if needed.
        if (maxIndex != i) {
            T temp = arr[i];
            arr[i] = arr[maxIndex];
            arr[maxIndex] = temp;
        }
    }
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
