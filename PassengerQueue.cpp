#include "PassengerQueue.h"
#include <iostream>

// Default constructor. The queue starts empty.
// front points to the first item and rear points to the last item.
PassengerQueue::PassengerQueue() {
    stopId = 0;
    stopName = "";
    front = 0;
    rear = -1;
    count = 0;
}

// Parameterized constructor that links the queue to a stop.
PassengerQueue::PassengerQueue(int id, const std::string& name) {
    stopId = id;
    stopName = name;
    front = 0;
    rear = -1;
    count = 0;
}

// Getters.
int PassengerQueue::getStopId() const {
    return stopId;
}

std::string PassengerQueue::getStopName() const {
    return stopName;
}

int PassengerQueue::size() const {
    return count;
}

// Return the passenger at a position counted from the front.
// It returns an empty string when the position is out of range.
std::string PassengerQueue::getPassengerAt(int index) const {
    if (index < 0 || index >= count) {
        return "";
    }
    int realIndex = (front + index) % MAX_QUEUE;
    return passengers[realIndex];
}

// State checks.
bool PassengerQueue::isEmpty() const {
    return count == 0;
}

bool PassengerQueue::isFull() const {
    return count == MAX_QUEUE;
}

// Add one passenger at the back of the queue.
bool PassengerQueue::enqueue(const std::string& passengerName) {
    if (isFull()) {
        std::cout << "Queue at " << stopName
                  << " is full. Cannot add " << passengerName << "." << std::endl;
        return false;
    }
    // Move rear forward in a circular way and store the name.
    rear = (rear + 1) % MAX_QUEUE;
    passengers[rear] = passengerName;
    count = count + 1;
    return true;
}

// Remove one passenger from the front.
// The removed name is passed back through the reference parameter.
bool PassengerQueue::dequeue(std::string& outName) {
    if (isEmpty()) {
        std::cout << "Queue at " << stopName
                  << " is empty. Nothing to remove." << std::endl;
        return false;
    }
    outName = passengers[front];
    // Move front forward in a circular way.
    front = (front + 1) % MAX_QUEUE;
    count = count - 1;
    return true;
}

// Print the passengers in order from front to back.
void PassengerQueue::showQueue() const {
    std::cout << "Queue at " << stopName << " (stop " << stopId
              << "), waiting: " << count << std::endl;
    if (isEmpty()) {
        std::cout << "  (no passengers)" << std::endl;
        return;
    }
    for (int i = 0; i < count; i++) {
        int index = (front + i) % MAX_QUEUE;
        std::cout << "  " << (i + 1) << ". " << passengers[index] << std::endl;
    }
}

// Reset the queue to empty.
void PassengerQueue::clearQueue() {
    front = 0;
    rear = -1;
    count = 0;
}
