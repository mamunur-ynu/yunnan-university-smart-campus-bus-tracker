<div align="center">

# 🚍 Smart Campus Bus Tracker & Route Optimizer

### A C++ object-oriented transport system with Dijkstra route optimization

Final course project — School of Software & Artificial Intelligence, **Yunnan University** (Chenggong campus)

[![Language](https://img.shields.io/badge/C%2B%2B-17-00599C)](#)
[![Paradigm](https://img.shields.io/badge/design-OOP%20%2B%20STL-blue)](#)
[![Algorithm](https://img.shields.io/badge/algorithm-Dijkstra-brightgreen)](#)
[![Docs](https://img.shields.io/badge/report-46%20pages-lightgrey)](docs/YNU_Smart_Campus_Bus_Tracker_Final_Report.pdf)

**Web companion:** [ynu-bus-tracker.netlify.app](https://ynu-bus-tracker.netlify.app) · [source](https://github.com/mamunur-ynu/ynu-bus-tracker-app)

</div>

---

## 📌 Overview

The Yunnan University Chenggong campus runs a shuttle network (route-board lines **Z52** and **Z53**), but there is no system that tells a student the fastest way between two campus points, how crowded a stop is, or how a delay changes the best route.

This project models that network as a **weighted directed graph** and solves it with **Dijkstra's algorithm**, wrapped in a menu-driven C++ console application built on classic OOP: inheritance, polymorphism, encapsulation, templates and the STL. A React/TypeScript dashboard renders the same model visually.

## 🧠 Core features

| Area | What it does |
|---|---|
| **Route optimization** | Dijkstra shortest path between any two campus stops, weighted by travel time |
| **Emergency delays** | Adding a delay to an edge re-computes the optimal path, demonstrating dynamic re-routing |
| **OOP design** | `Vehicle` → `Bus` inheritance, virtual functions called through a base pointer |
| **Passenger queues** | Circular fixed-size array queue per stop, with enqueue/dequeue simulation |
| **Capacity alerts** | Warns when a bus exceeds its safe load |
| **Peak-hour detection** | Flags schedules falling inside morning/afternoon peak windows |
| **Persistence** | `FileManager` saves and loads the full system state as plain text |
| **Reporting** | Generates a formatted system report file |
| **Templates + STL** | Generic helpers alongside `vector`, `map`, `queue` |

## 🗺️ How it works

<div align="center">

| Class design | Route graph |
|---|---|
| <img src="docs/figures/fig_class_diagram.png" width="380"> | <img src="docs/figures/fig_graph_normal.png" width="380"> |

| Dijkstra flow | Under emergency delay |
|---|---|
| <img src="docs/figures/fig_dijkstra_flow.png" width="380"> | <img src="docs/figures/fig_graph_delay.png" width="380"> |

</div>

The campus stops become graph nodes and the route-board segments become directed edges weighted by `travelTimeMinutes + delayMinutes`. When a delay is applied to the Library → Yuweitang segment, the search switches to the connector path — the shortest route changes from 26 to 27 minutes, proving the optimizer reacts to live conditions rather than following a fixed timetable.

## 🖥️ Console application

<div align="center"><img src="docs/figures/fig_console.png" width="620"></div>

A menu-driven interface exposes every subsystem: view stops and routes, search a shortest route, apply a delay, board and alight passengers, check capacity alerts, inspect schedules, and save/load the system state.

## 🚀 Build & run

```bash
g++ -std=c++17 -Wall -Wextra -o campus_tracker *.cpp
./campus_tracker
```

Any C++17 compiler works (g++, clang++, MSVC). No external dependencies.

## 📁 Repository structure

```
Vehicle.h / .cpp                base class for all vehicles
Bus.h / .cpp                    derived class, overrides virtual behaviour
Stop.h / .cpp                   campus stop (bilingual names, coordinates)
Route.h / .cpp                  directed edge with travel time and delay
Schedule.h / .cpp               departure/arrival time slots
PassengerQueue.h / .cpp         circular array queue per stop
CampusTransportSystem.h / .cpp  core controller + Dijkstra implementation
FileManager.h / .cpp            save / load / report generation
Common.h                        shared constants and helpers
main.cpp                        menu-driven entry point
data/                           saved system state
reports/                        generated reports
docs/                           report, figures, test cases, sample output
visual_app/                     React + TypeScript visual dashboard
```

## 📚 Documentation

- **[Full project report (PDF, 46 pages)](docs/YNU_Smart_Campus_Bus_Tracker_Final_Report.pdf)** — design, algorithm analysis, testing, figures and references
- [Test cases](docs/test_cases.md) · [Sample output](docs/sample_output.txt)

## 🌐 Web companion

The same model, rebuilt as a live full-stack web app: cloud database, real-time sync, a 3D campus city view, and an AI assistant that calls the route engine as a tool.

**→ [ynu-bus-tracker.netlify.app](https://ynu-bus-tracker.netlify.app)** · [repository](https://github.com/mamunur-ynu/ynu-bus-tracker-app)

## 👤 Author

**MAMUN MD MAMUNUR RASHID** — Artificial Intelligence, Yunnan University
