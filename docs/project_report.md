# Yunnan University Smart Campus Bus Tracker and Route Optimizer

Final Course Report

School of Software and Artificial Intelligence, Yunnan University

## Cover Information

| Field | Content |
|-------|---------|
| Course Name | C++ Programming |
| Project Title | Yunnan University Smart Campus Bus Tracker and Route Optimizer |
| Group Members | Member 1, Member 2, Member 3 |
| Instructor | (Teacher name) |
| Semester | (Semester) |
| Date | (Submission date) |

The fields marked in brackets should be completed by the group before
submission. The student names and student IDs can be filled into the member
division table below.

## Member Division and Workload

The total workload is 100 percent. The work was divided so that each member
owns a clear part of the system and can explain it.

| No. | Student ID | Name | Work Content | Workload |
|-----|-----------|------|--------------|----------|
| 1 | (ID) | Member 1 | Domain classes: Vehicle, Bus, Stop, Route, Schedule. Inheritance, polymorphism, operator and function overloading, friend function. | 34% |
| 2 | (ID) | Member 2 | Algorithms and simulation: PassengerQueue, Dijkstra shortest route, peak-hour detection, emergency delay, capacity alert, optimization. | 33% |
| 3 | (ID) | Member 3 | System controller, FileManager save and load, report generation, menu program, sample data, and all documentation. | 33% |

## Abstract

This project is a Smart Campus Bus Tracker and Route Optimizer written in
C++. It models the daily work of a small campus shuttle service. A campus
often has several stops, a few buses, fixed routes, and a timetable, and
students need clear information about which bus to take and which path is
fastest. The system solves this problem with an object oriented design.
Each real world item is a class: a bus is a kind of vehicle, a stop is a
node, a route is a directed connection between two stops, and a schedule
links a bus and a route with departure and arrival times. The controller
class stores all of these objects in fixed size arrays and offers the main
features through a console menu. The most important feature is the shortest
route search, which uses Dijkstra's algorithm over the routes. Because the
edge weight is travel time plus delay, an emergency delay on one route
changes the shortest path at once. The system also simulates passenger
queues at each stop using a circular array, detects morning and afternoon
peak hours, raises a capacity alert when waiting passengers are more than the
free seats, and recommends simple improvements. All data can be saved to and
loaded from plain text files, and the program can write a clean system
report. The project demonstrates every required C++ course topic in a
practical and readable way.

## Keywords

C++, OOP, Dijkstra Algorithm, Campus Bus System, File Handling

## Table of Contents

1. Background and Significance
2. Objectives and Requirements Analysis
3. System Design
4. Detailed Implementation
5. C++ Course Topic Mapping
6. Testing and Results
7. Conclusion
8. Optional Visual Companion Dashboard
9. References

## Chapter 1: Background and Significance

Large university campuses often run their own shuttle buses. Students move
between the main gate, the library, the cafeteria, the dormitory, and the
teaching buildings many times a day. In practice, students face several
common problems. They do not always know which bus goes to their
destination, they do not know when the next bus leaves, and they cannot
easily judge which path is the fastest when a road is blocked or a bus is
delayed. At the same time, the person who manages the buses has no simple
tool to see which stop is the most crowded, to react to an emergency delay,
or to decide when extra buses are needed.

This project builds a small software system that models this situation. It
lets an administrator set up the campus network and lets a student query
useful information. The system is useful because it brings together several
real ideas in one place: shortest path routing, peak-hour analysis,
passenger flow simulation, and capacity planning. These are the same basic
ideas that real transport applications use, but here they are kept small
enough for a student team to build, test, and explain. The project also has
educational value, because it shows how the topics taught in the C++ course
can be combined into one complete program.

## Chapter 2: Objectives and Requirements Analysis

### 2.1 Objectives

The main objective is to design and build a complete, clean, and readable
C++ program that manages a campus bus network and finds the shortest route
between two stops. A second objective is to demonstrate all the C++ topics
from the course in a natural way. A third objective is to keep the code
simple enough to be fully understood and maintained by the team.

### 2.2 Functional Requirements

The system must support stop, bus, route, and schedule management. It must
simulate a passenger queue at each stop. It must find the shortest route
using Dijkstra's algorithm. It must detect peak hours, handle emergency
route delays, raise a capacity alert, and give an optimization
recommendation. It must support two user roles, an admin mode and a student
mode. It must save data to and load data from text files, and it must be
able to generate a system report. It must also load a set of sample data for
quick testing.

### 2.3 Non-Functional Requirements

The program is written in C++17 and uses no external libraries. It compiles
with a simple command and passes a warning check with no warnings. The code
uses fixed size arrays, meaningful names, and short functions. The console
output is clear and uses plain English. The program must not crash on wrong
input.

### 2.4 User Roles

The admin mode is for the person who manages the system. The admin can add
stops, buses, routes, and schedules, seed sample data, add passengers, board
passengers, apply and clear emergency delays, and view all reports and
alerts. The student mode is for a normal user. A student can view the data,
find the shortest route, view peak-hour schedules, check the most crowded
stop, and read the optimization advice, but cannot change the system data.

## Chapter 3: System Design

### 3.1 Overall Architecture

The system uses one controller class named CampusTransportSystem. This class
owns all the data and offers all the operations. The main program (main.cpp)
only shows the menus and calls the controller. This keeps the user interface
separate from the logic. The domain classes (Vehicle, Bus, Stop, Route,
Schedule, and PassengerQueue) hold the data and the small behaviors that
belong to each item. A helper class named FileManager handles reading and
writing text files.

### 3.2 Class Design

The main classes are:

- Vehicle: the base class for any vehicle. It holds an id, a plate number, a
  capacity, and a speed, and it has virtual functions so a child class can
  change the behavior.
- Bus: inherits from Vehicle and adds an assigned route id and an onboard
  count. It can board one passenger, check if it is full, and report its
  seat usage.
- Stop: holds a stop id, a stop name, and the number of waiting passengers.
- Route: one directed connection from a source stop to a destination stop.
  It holds distance, travel time, delay, and passenger flow, and it can
  return an edge weight equal to travel time plus delay.
- Schedule: links a bus and a route with a departure time and an arrival
  time, using a TimeSlot structure. It can tell if its departure is in a peak
  hour.
- PassengerQueue: a circular queue based on a fixed size array. Each queue is
  linked to one stop.
- CampusTransportSystem: the controller that stores the arrays and provides
  the features.
- FileManager: static functions that save and load each data array.

### 3.3 Relationship Between Classes

Bus has an "is a" relationship with Vehicle through inheritance. The
CampusTransportSystem has a "has a" relationship with all the other classes,
because it owns arrays of them. The graph used for routing is stored in one
place only: the array of Route objects. Each Route is a directed edge, so
the whole route list forms the graph. The other links between objects use
integer ids. For example, a Schedule stores a route id and a bus id, and a
PassengerQueue stores the id of its stop. This design keeps saving and
loading simple and avoids dangling pointers.

### 3.4 File Structure

The project uses a flat file layout. Each class has a header file and a
source file. The main program is in main.cpp. There are three folders: data
for the saved text files, reports for the generated report, and docs for the
documentation.

### 3.5 Data Files

The data files use a simple pipe separated format so that names with spaces
are safe. The formats are:

- stops.txt: stopId|stopName|passengerCount
- buses.txt: vehicleId|plateNumber|capacity|speedKmph|assignedRouteId|onboardCount
- routes.txt: routeId|routeName|sourceStopId|destinationStopId|distanceKm|travelTimeMinutes|delayMinutes|passengerFlow
- schedules.txt: scheduleId|routeId|busId|departureHour|departureMinute|arrivalHour|arrivalMinute
- queues.txt: stopId|stopName|passenger1,passenger2,passenger3

## Chapter 4: Detailed Implementation

### 4.1 Vehicle and Bus: Inheritance and Polymorphism

Vehicle is the base class. It declares showInfo and typeName as virtual
functions and has a virtual destructor. Bus inherits from Vehicle with public
inheritance and overrides showInfo and typeName. When a Vehicle pointer
points to a Bus object and calls showInfo, the Bus version runs. This is
runtime polymorphism. Each class has a default constructor and a
parameterized constructor, which is a form of function overloading.

### 4.2 Stop, Route, and Schedule

Stop holds only stop information and protects its passenger count so it never
becomes negative. Route is a single directed edge and provides edgeWeight,
which returns travel time plus delay. Route also overloads the less-than
operator to compare two routes by their edge weight, and it declares a friend
output operator so that a route can be printed in a short form. Schedule uses
the TimeSlot structure and provides two overloaded update functions and an
isPeakHour function that checks both the morning window (08:00 to 10:00) and
the afternoon window (16:00 to 18:00).

### 4.3 PassengerQueue Using a Fixed Size Array

PassengerQueue is a circular queue built on a fixed size array of strings. It
keeps a front index, a rear index, and a count. The enqueue and dequeue
functions move the indexes forward with modulo arithmetic, so free slots at
the front are reused. The dequeue function returns the removed name through a
reference parameter. The queue refuses to grow beyond its maximum size and
never lets the count go below zero.

### 4.4 CampusTransportSystem Controller

The controller stores fixed size arrays of stops, buses, routes, schedules,
and queues, together with a count for each one. When a stop is added, the
controller also creates a queue for that stop. Each add function checks the
input first, for example it refuses a duplicate id or a full array. The
controller also keeps each stop's passenger count equal to the size of its
queue.

### 4.5 Dijkstra Shortest Route

The shortest route search uses Dijkstra's algorithm. The stops are the graph
nodes and the routes are the graph edges. The function uses three fixed size
arrays: a distance array, a visited array, and a previous array. It starts
with every distance set to a very large value, sets the source distance to
zero, and repeats the following step: pick the nearest unvisited stop, mark
it visited, and relax every route that starts at that stop. When the search
ends, the previous array is used to rebuild the path from source to
destination. The function prints the path and the total travel time, and it
prints a clear message when a stop does not exist or no path is found.

### 4.6 Emergency Delay Handling

An emergency delay is added to a single route. Because the shortest route
search uses edgeWeight, which is travel time plus delay, the search
automatically avoids a delayed route when a faster path exists. In the sample
data, the path from Main Gate to Dormitory is 14 minutes before any delay. A
10 minute delay on the Library to Cafeteria route makes that path slower, and
the shortest route changes to the path through the Admin Building, which is
16 minutes. Clearing the delay returns the network to its first state.

### 4.7 Peak-Hour Detection

Each schedule can check whether its departure hour is inside a peak window.
The two windows are stored as constants in Common.h. The controller can list
all schedules that fall in a peak window, and it counts them for the report
and the recommendation.

### 4.8 Capacity Alert

The capacity alert compares the number of waiting passengers at a stop with
the number of free seats on a bus. If the bus is full, it reports that the
bus is full. If the waiting passengers are more than the free seats, it
recommends an extra or larger bus. Otherwise it reports that the current
capacity is enough.

### 4.9 FileManager Save and Load

FileManager has static functions for each data type. The save functions write
one record per line in the pipe format. The load functions read each line,
split it into fields, and rebuild the objects. If a file is missing, the
loader prints a message and continues with that part empty. If a line is
malformed, the loader skips it and continues. After loading, the controller
makes the data consistent by setting each stop's passenger count to its queue
size.

### 4.10 Report Generation

The report generator writes a clean text report to reports/report.txt. The
report includes the project title, the totals for stops, routes, buses, and
schedules, the most crowded stop, the delayed routes, the number of peak-hour
schedules, a basic capacity summary, and the optimization recommendations.

## Chapter 5: C++ Course Topic Mapping

| No. | Topic | Where It Is Used |
|-----|-------|------------------|
| 1 | Data types | int ids and counts, double distance and time, string names, bool flags, enum class UserRole |
| 2 | Operators | arithmetic in edgeWeight and seat usage, relational operators in Dijkstra and the peak check |
| 3 | Control structures | menu switch statements, Dijkstra loops, peak-hour if ranges, input guards |
| 4 | Arrays | fixed size arrays of stops, buses, routes, schedules, queues, and the Dijkstra working arrays |
| 5 | Functions | every operation is a short named function |
| 6 | Pointers | the Vehicle pointer used for polymorphism, and index based work inside Dijkstra |
| 7 | Structures | struct TimeSlot used inside Schedule |
| 8 | References | dequeue with a string reference, const reference parameters, FileManager count by reference |
| 9 | Classes and objects | all seven core classes and FileManager |
| 10 | Friends | friend output operator for Route |
| 11 | Function overloading | two constructors per class, Stop showInfo, Schedule update |
| 12 | Operator overloading | Route less-than operator and the output operator |
| 13 | Inheritance | Bus inherits from Vehicle |
| 14 | Polymorphism | virtual showInfo and typeName called through a base pointer |

## Chapter 6: Testing and Results

The program was compiled and tested on the final build. The compile command
and the warning check both succeeded, and the warning check produced no
warnings. A full set of test cases is stored in test_cases.md, and the
captured console output is stored in sample_output.txt. The table below shows
the most important tests.

| Test ID | Test Item | Expected Result | Actual Result | Status |
|---------|-----------|-----------------|---------------|--------|
| T03 | Seed sample data | 6 stops, 6 routes, 3 buses, 3 schedules | Created as expected | Pass |
| T09 | Shortest route before delay | 14 minutes through Library and Cafeteria | 14 minutes | Pass |
| T10 | Apply emergency delay | Route 2 weight becomes 13 minutes | 13 minutes | Pass |
| T11 | Shortest route after delay | 16 minutes through Admin Building | 16 minutes | Pass |
| T16 | Capacity alert not-enough case | Recommend extra or larger bus | Alert shown | Pass |
| T20 | Save data | Five files written | Files written | Pass |
| T21 | Load data | Correct counts and linked queues | Correct after load | Pass |
| T22 | Generate report | Report file written | Report written | Pass |
| T02 | Invalid input | Clear message, no crash | Handled safely | Pass |

Important sample output, shortest route before the delay:

```
Shortest route from Main Gate to Dormitory:
  1 (Main Gate) -> 2 (Library) -> 3 (Cafeteria) -> 4 (Dormitory)
  Total travel time: 14 min
```

Important sample output, shortest route after a 10 minute delay on route 2:

```
Applied 10 min delay to route 2 (Library to Cafeteria). New weight: 13 min.

Shortest route from Main Gate to Dormitory:
  1 (Main Gate) -> 6 (Admin Building) -> 4 (Dormitory)
  Total travel time: 16 min
```

These two results together prove that the routing reacts correctly to a live
change in the network.

The optional visual companion dashboard uses a larger Yunnan University route
context and shows the same behavior with a route change under delay. In the
normal condition, the shortest route from the East Gate to the Engineering
College follows the YNU Engineering Express (route code Z52) path and takes
26 minutes. When an emergency delay is added to the YNU Library to Yuweitang
segment, the Dijkstra function switches to the simulation connector path and
the total time becomes 27 minutes. This confirms that the algorithm can select
a real alternative route, not only a slower version of the same route.

| Test Item | Expected Result | Actual Result | Status |
|-----------|-----------------|---------------|--------|
| Dashboard normal shortest route | East Gate to Engineering College, 26 min | 26 min | Pass |
| Dashboard emergency delay route | Switch to connector path, 27 min | 27 min | Pass |

## Chapter 7: Conclusion

### 7.1 What Was Completed

The project meets all of its goals. It provides full management of stops,
buses, routes, and schedules, a passenger queue simulation, a shortest route
search with Dijkstra's algorithm, peak-hour detection, emergency delay
handling, a capacity alert, an optimization recommendation, two user roles,
a file save and load system, and a system report. The whole project is
written in C++17, uses no external libraries, and compiles with no warnings.

### 7.2 Limitations

The system uses fixed size arrays, so the number of stops, buses, routes, and
schedules has an upper limit set at compile time. The routes are treated as
directed edges, so a two-way road must be added as two routes. The program is
a console application and does not have a graphical interface. The passenger
simulation is simple and does not model exact arrival times.

### 7.3 Future Improvement

Future versions could use dynamic data structures to remove the fixed limits,
add a graphical or web interface, support real time bus positions, and use
real timetable data. The routing could also be extended to return several
alternative paths instead of only the shortest one.

## Optional Visual Companion Dashboard

The main implementation of this project remains the C++ console system. The
C++ program is the primary deliverable and holds all of the required course
topics and features. In addition to it, the project includes an optional
visual companion dashboard. The dashboard is only a visual aid. It does not
replace the C++ program and it does not change any of the C++ logic.

The dashboard is a small single page web application built with React,
TypeScript, Vite, and Tailwind CSS. It runs fully in the browser with no
backend and no database. It uses a Yunnan University campus map image as the
map background and a Yunnan University campus bus route-board image as a
reference. On top of the map it shows the YNU stop markers with English and
Chinese names, the route lines between stops, the shortest route found by a
Dijkstra function written in TypeScript, the emergency delay effect, the
passenger queues, the capacity alerts, the peak-hour schedule timeline, and
the data tables for stops, routes, buses, and schedules.

The two campus bus lines keep their official route-board codes, Z52 and Z53.
For a clearer and more professional presentation, the dashboard also shows a
custom display name for each line next to its official code:

- Z52: YNU Engineering Express
- Z53: YNU Campus Connector

The dashboard also includes one simulation connector edge. This edge is used
only to demonstrate the route optimization behavior under an emergency delay,
so that the shortest route search can select a different path instead of only
a slower version of the same path. The simulation connector is clearly
labelled as a simulation and is not presented as an official Yunnan University
bus route. The route-board reference card continues to show Z52 and Z53 as the
original route-board codes.

## References

1. Course lecture slides, C++ Programming, School of Software and Artificial Intelligence, Yunnan
   University (Chapters on Data Types, Operators, Program Flow Structures,
   Arrays, Functions, Pointers, Structures, References, Classes and Objects,
   Inheritance, and Polymorphism).
2. B. Stroustrup, The C++ Programming Language, Fourth Edition,
   Addison-Wesley.
3. cppreference.com, C++ Standard Library reference (used for standard
   library features such as fstream and string).
