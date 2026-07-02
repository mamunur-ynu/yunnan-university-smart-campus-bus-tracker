#ifndef PASSENGER_QUEUE_H
#define PASSENGER_QUEUE_H

#include <string>
#include "Common.h"

// A waiting line of passengers at one stop.
// It uses a fixed-size array and works as a circular queue.
class PassengerQueue {
private:
    int stopId;
    std::string stopName;

    // Fixed-size storage for passenger names.
    std::string passengers[MAX_QUEUE];
    int front;
    int rear;
    int count;

public:
    // Default constructor.
    PassengerQueue();

    // Parameterized constructor that links the queue to a stop.
    PassengerQueue(int id, const std::string& name);

    // Getters.
    int getStopId() const;
    std::string getStopName() const;
    int size() const;

    // Return the passenger name at a position, counted from the front.
    // This is used when saving the queue to a file.
    std::string getPassengerAt(int index) const;

    // Add one passenger at the back. It fails when the queue is full.
    bool enqueue(const std::string& passengerName);

    // Remove one passenger from the front. The name is returned by reference.
    // Using a reference parameter lets the caller read the removed name.
    bool dequeue(std::string& outName);

    // Simple state checks.
    bool isEmpty() const;
    bool isFull() const;

    // Print all passengers now waiting in the queue.
    void showQueue() const;

    // Remove every passenger and reset the queue.
    void clearQueue();
};

#endif
