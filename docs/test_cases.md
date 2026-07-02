# Test Cases - Smart Campus Bus Tracker and Route Optimizer

All tests were run on the final program built with:

```
g++ -std=c++17 *.cpp -o campus_tracker
```

The program was also checked for warnings with:

```
g++ -std=c++17 -Wall *.cpp -o campus_tracker_warn
```

The warning check produced no warnings.

The sample data used by these tests is the campus network created by
"Seed Sample Data". The route weights are: route 1 (Main Gate to Library)
5 min, route 2 (Library to Cafeteria) 3 min, route 3 (Cafeteria to Dormitory)
6 min, route 4 (Main Gate to Admin Building) 7 min, route 5 (Admin Building
to Dormitory) 9 min, route 6 (Library to Engineering Building) 4 min.

| Test ID | Test Item | Input / Action | Expected Result | Actual Result | Status |
|---------|-----------|----------------|-----------------|---------------|--------|
| T01 | Main menu display | Start the program | Title and main menu with options 1 to 6 appear | Title and main menu shown | Pass |
| T02 | Invalid input handling (letters) | Type "abc" at a menu choice | Message "Please enter a valid whole number." and ask again | Message shown, program asked again | Pass |
| T02b | Invalid input handling (wrong number) | Type "99" at a menu choice | Message "Invalid choice. Please try again." | Message shown, no crash | Pass |
| T03 | Seed sample data | Admin option 1 | 6 stops, 6 routes, 3 buses, 3 schedules created | "Sample data loaded." and data present | Pass |
| T04 | Add stop | Admin option 2, id 7, name "Sports Complex" | New stop added with its own queue | Stop 7 added | Pass |
| T05 | Add bus | Admin option 4, id 9, plate MINI-9, capacity 4, speed 30, route 6 | New bus added | Bus 9 added | Pass |
| T06 | Add route | Admin option 6, valid ids and values | New directed route added | Route added | Pass |
| T07 | Add schedule | Admin option 8, valid ids and times | New schedule added | Schedule added | Pass |
| T08 | Display stops, routes, buses, schedules | Admin options 3, 7, 5, 9 | All records listed with correct fields | All lists shown correctly | Pass |
| T09 | Find shortest route before delay | Student option 5, source 1, destination 4 | Path Main Gate to Library to Cafeteria to Dormitory, total 14 min | 14 min path shown | Pass |
| T10 | Apply emergency delay | Admin option 13, route 2, 10 min | Route 2 weight becomes 13 min | "New weight: 13 min." | Pass |
| T11 | Find shortest route after delay | Student option 5, source 1, destination 4 | Path Main Gate to Admin Building to Dormitory, total 16 min | 16 min path shown | Pass |
| T12 | Clear emergency delay | Admin option 14, route 2 | Route 2 weight returns to 3 min | "New weight: 3 min." | Pass |
| T13 | Passenger queue add | Admin option 10, stop 2, name "Ali" | Passenger added to the Library queue | Waiting count increased | Pass |
| T14 | Passenger boarding | Admin option 11, stop 2, bus 2 | Front passenger boards the bus, queue size drops by one | "Ali boarded bus 2 at stop 2." | Pass |
| T15 | Capacity alert - enough case | Admin option 16, bus 2, stop 2 (5 waiting, 25 seats) | Message "Current bus capacity is enough." | Message shown | Pass |
| T16 | Capacity alert - not-enough case | Admin option 16, bus 9 (4 seats), stop 2 (5 waiting) | Message "Extra bus or larger bus recommended." | Alert shown | Pass |
| T17 | Peak-hour schedule detection | Admin option 15 | Schedules at 08:30 and 17:00 shown as peak | Two peak schedules listed | Pass |
| T18 | Most crowded stop | Admin option 17 | Library shown as the busiest stop | "Most crowded stop: Library ..." | Pass |
| T19 | Optimization recommendation | Admin option 18 | Advice about delay, crowding, and peak hours | Three recommendations shown | Pass |
| T20 | Save data | Main menu option 4 | Five files written into the data folder | "All data saved to the data folder." | Pass |
| T21 | Load data | Main menu option 3 | Data read back with correct counts and linked queues | "Load finished. Stops: 6, Buses: 3, Routes: 6, Schedules: 3, Queues: 6." | Pass |
| T22 | Generate report | Main menu option 5 | reports/report.txt written with system summary | "Report written to reports/report.txt." | Pass |
| T23 | Exit with save prompt | Main menu option 6, answer "n" | Program asks to save, then exits cleanly | "Goodbye." and clean exit | Pass |

## Notes

The delay effect in T09 to T12 is the main proof that the shortest route
search reacts to live changes. The search reads each route weight as
travel time plus delay, so adding a delay to route 2 makes the original
path slower than the alternative path through the Admin Building.

All tests passed on the final build. No build artifacts were left in the
submission folder.

## Visual Companion Dashboard Test Cases

These tests cover the optional React and TypeScript dashboard in the
visual_app folder. The dashboard is a visual aid only. The C++ console
system remains the main deliverable.

| Test ID | Test Item | Input / Action | Expected Result | Actual Result | Status |
|---------|-----------|----------------|-----------------|---------------|--------|
| V01 | Dashboard build success | Run npm run build in visual_app | Build finishes with no TypeScript or build errors | Build succeeded, no errors | Pass |
| V02 | YNU campus map display | Open the dashboard | The Yunnan University campus map image is shown as the map background | Map image shown with stop markers | Pass |
| V03 | Route-board reference display | Open the dashboard | The Yunnan University bus route-board image is shown as a reference card | Route-board image shown | Pass |
| V04 | Custom route names with official codes | View the route selector and tables | Custom names are shown with the official Z52 and Z53 codes as a secondary label | YNU Engineering Express (Z52) and YNU Campus Connector (Z53) shown | Pass |
| V05 | Normal shortest route | Select East Gate to Engineering College, no delay | Shortest route total time is 26 minutes | 26 minutes | Pass |
| V06 | Emergency delay route | Turn on the emergency delay on YNU Library to Yuweitang | Dijkstra switches to the simulation connector path, total time 27 minutes | 27 minutes | Pass |
| V07 | Simulation connector labelled | View the map and the routes table | The connector edge is clearly labelled as a simulation and not as an official route | Labelled "Simulation connector" | Pass |
| V08 | C++ files unchanged | Compare C++ file checksums before and after the visual app work | All 18 C++ source files are unchanged | 18 of 18 files unchanged | Pass |

The dashboard uses a Dijkstra function written in TypeScript. The 26 minute
and 27 minute results are calculated by that function and are not fixed
values. The simulation connector edge exists only to demonstrate that the
search can select a different route when an emergency delay is applied.
