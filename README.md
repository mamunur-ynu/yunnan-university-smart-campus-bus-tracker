# Yunnan University Smart Campus Bus Tracker and Route Optimizer

A C++ console-based campus bus tracking and route optimization system with an
optional React TypeScript visual companion dashboard.

## Main C++ Features

- Object oriented design (classes and objects)
- Inheritance (Bus inherits from Vehicle)
- Polymorphism (virtual functions through a base pointer)
- Dijkstra shortest route search
- Emergency delay handling that changes the shortest route
- Passenger queue simulation (circular fixed-size array)
- Bus capacity alert
- Peak-hour schedule detection
- File save and load system (plain text files)
- System report generation

## Visual Dashboard Features

- Yunnan University campus map background
- Campus bus route-board reference
- Bilingual stop labels (English and Chinese)
- Custom route names with the official route-board codes
- Shortest route visualization using a Dijkstra function
- Emergency delay route change
- Passenger queue view
- Capacity alerts
- Data tables for stops, routes, buses, and schedules

## How to Compile the C++ Program

```
g++ -std=c++17 *.cpp -o campus_tracker
```

## How to Run the C++ Program

```
./campus_tracker
```

## How to Run the Warning Check

```
g++ -std=c++17 -Wall *.cpp -o campus_tracker_warn
```

## How to View the Visual Dashboard Without npm

The dashboard is already built in `visual_app/dist`, so it can be viewed
without installing anything except Python.

```
cd visual_app
python3 -m http.server 5173 -d dist
```

Then open:

```
http://localhost:5173
```

## How to Run the Visual Dashboard With npm

```
cd visual_app
npm install
npm run dev
```

## Note

The C++ console system is the main implementation of this project. The React
TypeScript dashboard is an optional visual companion.
