::: {custom-style="CoverTitle"}
云南大学软件与人工智能学院期末课程报告
:::

::: {custom-style="CoverSubtitle"}
Final Course Report
:::

::: {custom-style="CoverSubtitle"}
School of Software and Artificial Intelligence, Yunnan University
:::

&nbsp;

**个人成绩 / Individual Grades**

| 序号 (No.) | 学号 (Student ID) | 姓名 (Name) | 专业 (Major) | 年级 (Grade) | 成绩 (Score) |
|:---:|:---|:---|:---|:---:|:---:|
| 1 | 20243120032 | MAMUN MD MAMUNUR RASHID | Artificial Intelligence | 2024 |  |
| 2 | 20243120004 | FAHIM MD | Artificial Intelligence | 2024 |  |
| 3 | 20243120027 | ISLAM MD JIARUL | Software Engineering | 2024 |  |

&nbsp;

| Field | Content |
|:---|:---|
| 学　期 (Semester) | Spring 2026 |
| 课程名称 (Course Name) | C++ Programming Final Project |
| 任课教师 (Teacher) | [Instructor Name] |
| 题　目 (Project Title) | Yunnan University Smart Campus Bus Tracker and Route Optimizer |
| 组　长 (Group Leader) | MAMUN MD MAMUNUR RASHID |
| 联系电话 (Contact Phone) | [Contact Phone] |
| 电子邮件 (Email) | [Email] |
| GitHub (code) | https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker |
| 在线演示 (Live Demo) | https://mamunur-ynu.github.io/ |
| 报告完成时间 (Completion Date) | [Submission Date] |

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
Course Final Report Requirements
:::

The final report for the C++ Programming course is prepared according to the
report-writing standard of the School of Software and Artificial Intelligence.
The requirements are summarised below.

**1. Topic selection.** The topic should meet the teaching aims of the C++
course. It should be advanced, comprehensive, and practical, should not be too
simple, and should have a moderate level of difficulty. The result should have a
relatively complete function. Our team selected a Smart Campus Bus Tracker and
Route Optimizer for the Yunnan University Chenggong campus, which combines data
management with a real routing algorithm.

**2. Technical scope.** The program is written in C++17 and uses only the
standard library. It must compile with `g++ -std=c++17 *.cpp -o campus_tracker`
and pass the warning check `g++ -std=c++17 -Wall *.cpp -o campus_tracker_warn`.
The project must demonstrate the core topics of the course, namely data types,
operators, control structures, arrays, functions, pointers, structures,
references, classes and objects, friend functions, function overloading,
operator overloading, inheritance, and polymorphism. It must also include file
handling, a testing and result analysis, a written report, and a public code
repository.

**3. Report structure.** The report is printed on A4 paper and bound in the
following order: a unified cover; the course report requirements; the project
members and work division; the group grade evaluation table; the individual
grade evaluation tables (one for each member); the title, authors, abstract and
keywords; the table of contents; and the main body. The main body is organised
by chapters and covers the background and significance, a literature review, the
research objectives and requirement analysis, the system design, the
implementation, the result analysis, the conclusion, the references, and an
appendix.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
项目成员及分工 / Project Members and Work Division
:::

(工作量总和为 100% / Total workload equals 100%)

| No. | Student ID | Name | Major | Work Content | Workload % |
|:---:|:---|:---|:---|:---|:---:|
| 1 | 20243120032 | MAMUN MD MAMUNUR RASHID | AI | System architecture, C++ controller (CampusTransportSystem) design, Dijkstra route optimizer, visual dashboard coordination, GitHub and report integration | 33.3 |
| 2 | 20243120004 | FAHIM MD | AI | Core C++ classes (Vehicle, Bus, Stop, Route, Schedule), file handling, passenger queue, testing and data validation | 33.3 |
| 3 | 20243120027 | ISLAM MD JIARUL | SWE | Yunnan University route data, documentation, visual dashboard content, sample outputs and final validation | 33.3 |

Although each member owned a main part of the system, the three of us worked
together on the overall design and reviewed one another's work. We held short
planning discussions before each development phase and checked the compile
result, the warning result, and the test output together after every phase.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
期末报告小组成绩考核表 / Group Grade Evaluation Table
:::

| Indicator | Weight | Excellent | Good | Fair | Poor | Score |
|:---|:---:|:---|:---|:---|:---|:---:|
| Technical route feasibility | 10 | Reasonable, feasible and innovative | Reasonable, feasible, specific | Basically reasonable | Not reasonable |  |
| Design idea of the solution | 10 | Very clear, runs correctly | Basically clear, runs correctly | Clear idea, cannot run | Unclear, cannot run |  |
| Overall group workload | 15 | Exceeds average by over 15% | Exceeds the average | Meets the average | Below the average |  |
| Theoretical knowledge application | 15 | Detailed, accurate use of theory | Fairly accurate use of theory | Average | Poor |  |
| Achievement of expected goals | 10 | Fully achieved | Basically achieved | Not foreseeable | Not achieved |  |
| Teamwork spirit | 10 | Very strong teamwork | Good cooperation | Average | Poor |  |
| Report: completeness | 5 | Very complete | Fairly complete | Average | Incomplete |  |
| Report: logic | 5 | Clear structure | Good organisation | Average | Unclear |  |
| Report: content | 5 | Very rich | Fairly rich | Average | Lacking |  |
| Report: expression | 5 | Very good | Good | Average | Poor |  |
| Report: figures and tables | 5 | Very professional | Good | Average | Poor |  |
| Overall effect | 5 | Very good | Good | Average | Poor |  |
| **Total score (out of 100)** |  |  |  |  |  |  |

Teacher comment (评语, at least 80 words):

&nbsp;

&nbsp;

任课教师签名 (Teacher signature): ____________________　　日期 (Date): ______________

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
期末报告个人成绩考核表 / Individual Grade Evaluation Table — MAMUN MD MAMUNUR RASHID
:::

**年级 (Grade): 2024　专业 (Major): AI　学号 (ID): 20243120032**

| Indicator | Weight | Excellent | Good | Fair | Poor | Score |
|:---|:---:|:---|:---|:---|:---|:---:|
| Key technical problems solved | 10 | Accurate, clear focus | Basically well chosen | Only part of the problems | Not grasped |  |
| Technical route feasibility | 10 | Reasonable, innovative | Reasonable, specific | Basically reasonable | Not reasonable |  |
| Member workload | 15 | Exceeds average by over 15% | Exceeds the average | Meets the average | Below the average |  |
| Technical level of the work | 15 | Above ordinary course level | Graduation-project level | Ordinary course level | Too easy |  |
| Achievement of expected goals | 10 | Fully achieved | Basically achieved | Not foreseeable | Not achieved |  |
| Teamwork spirit | 10 | Very strong teamwork | Good cooperation | Average | Poor |  |
| Report writing | 5 | Very complete | Fairly complete | Average | Incomplete |  |
| Report logic | 5 | Clear structure | Good organisation | Average | Unclear |  |
| Report content | 5 | Very rich | Fairly rich | Average | Lacking |  |
| Report expression and figures | 5 | Very professional | Good | Average | Poor |  |
| Overall effect | 5 | Very good | Good | Average | Poor |  |
| **Total score (out of 100)** |  |  |  |  |  |  |

Teacher comment (评语):

&nbsp;

任课教师签名 (Teacher signature): ____________________　　日期 (Date): ______________

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
期末报告个人成绩考核表 / Individual Grade Evaluation Table — FAHIM MD
:::

**年级 (Grade): 2024　专业 (Major): AI　学号 (ID): 20243120004**

| Indicator | Weight | Excellent | Good | Fair | Poor | Score |
|:---|:---:|:---|:---|:---|:---|:---:|
| Key technical problems solved | 10 | Accurate, clear focus | Basically well chosen | Only part of the problems | Not grasped |  |
| Technical route feasibility | 10 | Reasonable, innovative | Reasonable, specific | Basically reasonable | Not reasonable |  |
| Member workload | 15 | Exceeds average by over 15% | Exceeds the average | Meets the average | Below the average |  |
| Technical level of the work | 15 | Above ordinary course level | Graduation-project level | Ordinary course level | Too easy |  |
| Achievement of expected goals | 10 | Fully achieved | Basically achieved | Not foreseeable | Not achieved |  |
| Teamwork spirit | 10 | Very strong teamwork | Good cooperation | Average | Poor |  |
| Report writing | 5 | Very complete | Fairly complete | Average | Incomplete |  |
| Report logic | 5 | Clear structure | Good organisation | Average | Unclear |  |
| Report content | 5 | Very rich | Fairly rich | Average | Lacking |  |
| Report expression and figures | 5 | Very professional | Good | Average | Poor |  |
| Overall effect | 5 | Very good | Good | Average | Poor |  |
| **Total score (out of 100)** |  |  |  |  |  |  |

Teacher comment (评语):

&nbsp;

任课教师签名 (Teacher signature): ____________________　　日期 (Date): ______________

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
期末报告个人成绩考核表 / Individual Grade Evaluation Table — ISLAM MD JIARUL
:::

**年级 (Grade): 2024　专业 (Major): SWE　学号 (ID): 20243120027**

| Indicator | Weight | Excellent | Good | Fair | Poor | Score |
|:---|:---:|:---|:---|:---|:---|:---:|
| Key technical problems solved | 10 | Accurate, clear focus | Basically well chosen | Only part of the problems | Not grasped |  |
| Technical route feasibility | 10 | Reasonable, innovative | Reasonable, specific | Basically reasonable | Not reasonable |  |
| Member workload | 15 | Exceeds average by over 15% | Exceeds the average | Meets the average | Below the average |  |
| Technical level of the work | 15 | Above ordinary course level | Graduation-project level | Ordinary course level | Too easy |  |
| Achievement of expected goals | 10 | Fully achieved | Basically achieved | Not foreseeable | Not achieved |  |
| Teamwork spirit | 10 | Very strong teamwork | Good cooperation | Average | Poor |  |
| Report writing | 5 | Very complete | Fairly complete | Average | Incomplete |  |
| Report logic | 5 | Clear structure | Good organisation | Average | Unclear |  |
| Report content | 5 | Very rich | Fairly rich | Average | Lacking |  |
| Report expression and figures | 5 | Very professional | Good | Average | Poor |  |
| Overall effect | 5 | Very good | Good | Average | Poor |  |
| **Total score (out of 100)** |  |  |  |  |  |  |

Teacher comment (评语):

&nbsp;

任课教师签名 (Teacher signature): ____________________　　日期 (Date): ______________

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="ReportTitle"}
Yunnan University Smart Campus Bus Tracker and Route Optimizer
:::

::: {custom-style="CoverSubtitle"}
C++ Programming Final Course Report
:::

::: {custom-style="CoverSubtitle"}
School of Software and Artificial Intelligence, Yunnan University
:::

&nbsp;

**Authors:** MAMUN MD MAMUNUR RASHID (20243120032, AI); FAHIM MD (20243120004,
AI); ISLAM MD JIARUL (20243120027, SWE)

**Repository (source code):** https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker

**Live dashboard (click to open):** https://mamunur-ynu.github.io/

# Abstract

Moving around a large university campus should be simple, yet on the Yunnan
University Chenggong campus it is often not. Students lose time because they do
not know which shuttle to take, when the next one departs, whether it is already
full, or which path is fastest when a road is closed for maintenance. The staff
who run the buses have no light-weight tool that shows the busiest stop, reacts
to a sudden delay, or signals when an extra bus is needed. This report presents
a Smart Campus Bus Tracker and Route Optimizer that models this everyday problem
and solves it with a clean object-oriented design written entirely in C++17
using only the standard library.

The system is organised around a single controller class,
`CampusTransportSystem`, which owns fixed-size arrays of stops, buses, routes,
schedules, and per-stop passenger queues. A `Vehicle` base class and a derived
`Bus` class demonstrate inheritance and runtime polymorphism, while `Stop`,
`Route`, `Schedule`, and a circular-array `PassengerQueue` model the rest of the
domain. The heart of the project is a shortest-route search built on Dijkstra's
algorithm (Dijkstra, 1959; Cormen et al., 2009). Because every route weight is
defined as travel time plus delay, an emergency delay applied to one road
immediately changes the recommended path, turning an ordinary record-keeping
program into a genuine route optimizer. Around this core, the system simulates
passenger queues, detects morning and afternoon peak hours, raises a bus
capacity alert, prints simple optimization advice, and saves and loads all data
through plain text files.

To make the routing behaviour easy to see, the project also includes an optional
visual companion dashboard built with React, TypeScript, and Vite. The dashboard
places the real Yunnan University campus map behind an interactive route overlay,
uses the campus bus route-board as a reference, labels stops in English and
Chinese, and re-implements the same Dijkstra search in TypeScript so that the
normal path and the delayed path can be compared at a glance. The C++ console
program remains the main deliverable; the dashboard is a companion only. The
final project compiles with no warnings, passes a full set of tests, and is
published in a public GitHub repository. This report documents the background,
the design, the algorithm, the implementation, and the results, and it maps
every required C++ course topic to the exact place where it appears in the code.

**Keywords:** C++; Object-Oriented Programming; Dijkstra Algorithm; Campus Bus
System; Route Optimization; File Handling; Yunnan University; Visual Dashboard

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

::: {custom-style="FrontHeading"}
Table of Contents
:::

```{=openxml}
<w:p><w:pPr><w:pStyle w:val="TOCHeading"/></w:pPr></w:p><w:sdt><w:sdtPr><w:docPartObj><w:docPartGallery w:val="Table of Contents"/><w:docPartUnique/></w:docPartObj></w:sdtPr><w:sdtContent><w:p><w:r><w:fldChar w:fldCharType="begin" w:dirty="true"/></w:r><w:r><w:instrText xml:space="preserve"> TOC \o "1-3" \h \z \u </w:instrText></w:r><w:r><w:fldChar w:fldCharType="separate"/></w:r><w:r><w:t>Right-click here and choose "Update Field" (or press F9) to build the table of contents with page numbers.</w:t></w:r><w:r><w:fldChar w:fldCharType="end"/></w:r></w:p></w:sdtContent></w:sdt>
```

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 1  Introduction

## 1.1 Background and Significance

The Yunnan University Chenggong campus is spacious, and daily life on it involves
a surprising amount of walking. Students travel between the East, North, South,
and West gates, the library, the teaching and engineering buildings, the dining
halls, and the student apartment areas many times a day. To ease this movement,
the campus operates its own shuttle buses that run along fixed lines. In
principle this is convenient; in practice, several small frustrations appear
again and again. A student standing at a stop does not always know which line
serves the destination, does not know how many minutes the next bus will take,
and cannot easily tell which route is fastest once a familiar road is blocked by
construction or slowed by an incident. During the busiest parts of the day, in
the morning before the first lectures and in the late afternoon when classes end,
the stops fill quickly and a single bus may not be able to carry everyone who is
waiting.

The staff who operate the service face the mirror image of these problems. They
have no light-weight tool that tells them, at a glance, which stop is the most
crowded at a given moment, no quick way to reason about the effect of an
emergency delay on one road, and no simple rule for deciding when an extra bus
should be dispatched. When the campus is quiet these issues are minor, but during
peak hours or an unexpected event they can turn a short trip into a long wait.

A software system that both tracks the buses and optimizes the routes can reduce
this uncertainty for both groups. If a program can compute the shortest route
between two stops, react to a delay by proposing a different path, show how many
passengers are waiting at each stop, and warn when a bus is close to full, then
students and staff alike can make better decisions with less guesswork. The
significance of this project is therefore twofold. Practically, it models a real
campus service in a way that is directly recognisable to anyone who studies at
Yunnan University. Educationally, it gathers the core ideas of the C++ course,
from basic data types to inheritance and polymorphism, into a single coherent
program that a three-member team can build, test, and fully explain.

## 1.2 Problem Motivation

The motivation for the project grew out of a shared, familiar experience. Suppose
a student wants to travel from the East Gate to an engineering building. What the
student really wants is not a list of every road on campus, but a single clear
answer: the fastest route and roughly how long it will take. And if one road on
that route is blocked, the student wants the system to suggest a different path
rather than simply report a longer time on the same blocked road.

This requirement is the dividing line between a management system and an
optimizer. A pure management system can store the stops and the routes and print
them back, but it cannot reason about which path is best or respond when the
situation changes. To be genuinely useful, the program must combine data
management with a real algorithm. This is why we placed Dijkstra's shortest-path
algorithm at the centre of the design and connected the emergency-delay feature
directly to it, so that a delay on one road actually changes the recommended
route. That single design decision is what turns a basic classroom exercise into
a small but honest route optimizer.

## 1.3 Project Objectives

The concrete objectives of the project are as follows:

- To manage the campus data: stops, buses, routes, and schedules, with input
  validation.
- To find the shortest route between two stops using Dijkstra's algorithm.
- To simulate passenger queues at each stop with a fixed-size circular queue.
- To detect morning and afternoon peak hours from the schedule departure times.
- To raise a capacity alert when the number of waiting passengers exceeds the
  number of free seats on a bus.
- To handle emergency delays so that the shortest route is recomputed and can
  change to a real alternative path.
- To save all data to plain text files and load it back consistently.
- To generate a clean, printable system report.
- To provide an optional visual companion dashboard that presents the same data
  and the same routing behaviour in a graphical, campus-based form.

## 1.4 Significance and Contributions

Compared with a basic management system, the project makes four contributions.
First, it introduces a genuine graph algorithm: the stops are the nodes of a
graph and the routes are its directed edges, and Dijkstra's algorithm finds the
shortest path over that graph. Second, it couples the emergency-delay feature to
the algorithm, so that the shortest route can switch to a real alternative path
under delay rather than merely reporting a larger number on the same path. Third,
it adds dynamic behaviour through the passenger-queue simulation, the capacity
alert, and the peak-hour detection, so the system reacts to the current state of
the campus. Fourth, it separates two clear user roles, an administrator and a
student, which gives the program a believable product shape. All of this is
achieved while demonstrating every required C++ topic in a natural place, and it
is supported by an optional visual dashboard that helps the reader see the
routing result and the delay effect immediately.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 2  Literature Review

## 2.1 Campus Transport Management Systems

Transport management systems are used widely, from city-scale networks down to
single institutions. Their shared tasks are to record stops and routes, plan
schedules, manage vehicles, and give clear information to passengers. On a
university campus the scale is smaller than in a city, but the underlying
concerns are the same: the data must stay consistent, vehicles must be linked to
routes, and passengers must be able to obtain useful answers quickly. Our project
follows these established ideas and then adds route optimization and simple
passenger-flow features that are more commonly seen in larger systems, adapted to
a size that suits a course project.

## 2.2 Shortest Path Algorithms in Transport

Finding the shortest or fastest path between two points is one of the oldest and
most useful problems in transport computing. A network of roads or routes is
modelled as a graph in which locations are nodes and connections are edges
carrying a weight such as distance, travel time, or cost. Several classic
algorithms solve this problem under different conditions. Dijkstra's algorithm
handles graphs with non-negative edge weights efficiently; the Bellman-Ford
algorithm tolerates negative weights; and the A* algorithm accelerates the search
using a heuristic estimate of the remaining distance (Cormen et al., 2009). For a
campus network in which every travel time is positive, Dijkstra's algorithm is
both a natural and a well-understood choice, and it is simple enough to be
implemented from first principles without any external library.

## 2.3 The Dijkstra Algorithm

Dijkstra's algorithm, first described by Edsger W. Dijkstra in 1959, computes the
shortest path from a source node to the other nodes of a graph with non-negative
edge weights (Dijkstra, 1959). It maintains a tentative distance for every node,
initialised to zero at the source and to infinity elsewhere. It then repeatedly
selects the unvisited node with the smallest tentative distance, marks it as
final, and relaxes the edges leaving it. Relaxing an edge means testing whether
the path through the current node reaches a neighbour more cheaply than any path
found so far, and, if so, updating the neighbour's distance and recording the
current node as its predecessor. When the search finishes, the chain of
predecessors reconstructs the shortest path. The algorithm and its correctness
are treated in standard references such as Cormen, Leiserson, Rivest and Stein
(2009). In this project we implement it directly with fixed-size arrays, which
keeps the code transparent and easy to defend, and we implement it a second time
in TypeScript for the visual dashboard.

## 2.4 Object-Oriented Programming in C++

Object-oriented programming organises a program around objects that unite data
and behaviour. Its central ideas are encapsulation, which hides an object's
internal state behind a clear interface; inheritance, which lets one class reuse
and extend another; and polymorphism, which lets a base-class pointer invoke the
correct function at run time. C++ supports these ideas together with lower-level
facilities such as pointers and references, which makes it an excellent language
for learning both design and implementation (Stroustrup, 2013). The online
reference at cppreference.com documents the standard-library facilities we rely
on, such as `std::string` and the file streams in `<fstream>`. Our project uses
these ideas in a direct, practical way, for example a `Bus` class that inherits
from a `Vehicle` base class and overrides its display function so that the base
pointer prints bus-specific information.

## 2.5 File-Based Data Persistence

Persistence is the ability to keep data after a program stops. A simple and
portable way to achieve it is to store the data in plain text files. Text files
are easy to read, easy to inspect by hand, and require no external database
engine, which keeps the whole project self-contained. In this work each kind of
record is written to its own file using a pipe-separated format so that names
containing spaces remain safe to parse. This approach is entirely adequate for a
course project and keeps the system free of external dependencies.

## 2.6 Visual Dashboards for System Understanding

A visual dashboard presents the state of a system graphically so that a person
can grasp it at a glance. In transport, a map with routes and markers conveys far
more, far faster, than a column of numbers. Modern web technologies such as React
and TypeScript make it possible to build a small dashboard that runs entirely in
a browser without any backend. In this project an optional dashboard places the
real campus map behind an interactive overlay and reproduces the same routing
behaviour as the C++ program. It is important to stress that the dashboard does
not replace the C++ system; it exists only to help the reader see the shortest
route and the effect of an emergency delay.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 3  Research Objectives and Task Analysis

## 3.1 Research Objectives

The research objective is to design and build a console application in C++ that
manages a campus bus network, finds the shortest route between two stops, and
reacts to an emergency delay by selecting a different route when a faster
alternative exists. Alongside this technical aim, we set ourselves the goal of
demonstrating every core topic of the C++ course in a natural place, and of
keeping the code short and clear enough that any member of the team can explain
any part of it.

## 3.2 Problem Statement

Given a set of campus stops and a set of directed routes between them, each route
carrying a travel time and possibly a temporary delay, the system must compute
the minimum-time path between any two stops, simulate passengers waiting at
stops, warn when a bus cannot carry the waiting passengers, identify peak-hour
trips, and persist all of this to disk. The system must present these functions
through a clear menu, separate an administrator role from a student role, and
never crash on invalid input.

## 3.3 Functional Requirements

The system supports two roles. Table 3.1 lists the administrator functions and
Table 3.2 lists the student functions.

Table 3.1  Administrator functional requirements

| Function | Description |
|:---|:---|
| Seed sample data | Load a complete sample campus for quick testing |
| Add / display stops | Create stops and list them with waiting counts |
| Add / display buses | Create buses and list capacity and usage |
| Add / display routes | Create directed routes and list travel time and weight |
| Add / display schedules | Create schedules and show peak status |
| Manage passenger queues | Add a passenger to a stop and board a passenger onto a bus |
| Apply / clear emergency delay | Change the delay on a route |
| Show capacity alert | Compare waiting passengers with free seats |
| Generate report | Write a system report to a file |
| Save / load data | Persist all data to text files and read it back |

Table 3.2  Student functional requirements

| Function | Description |
|:---|:---|
| View data | List stops, routes, buses, and schedules |
| Find shortest route | Compute the fastest path between two stops |
| View passenger queues | See who is waiting at each stop |
| View peak-hour schedules | See the trips that fall in a peak window |
| View capacity alert | Check whether a bus can carry a stop's passengers |

## 3.4 Non-Functional Requirements

The system is written in C++17 and uses only the standard library, so it is
portable to any platform with a modern compiler. It must compile cleanly and pass
a `-Wall` warning check with no warnings. The code favours short single-purpose
functions and meaningful names, and it is documented with simple comments on the
parts that need explanation. Data is persisted to plain text files, and the
program must remain stable when the user enters wrong input.

## 3.5 Constraints and Scope

The program uses fixed-size arrays, so the number of stops, buses, routes, and
schedules has an upper limit fixed at compile time; this is a deliberate choice
because arrays are a core course topic. Routes are treated as directed edges, so
a two-way road is represented as two routes. The program is a text-based console
system and does not include its own graphical interface. The visual dashboard is
a companion only and changes none of the C++ logic. In the dashboard, a single
simulation connector edge is used purely to demonstrate route optimization under
delay; it is clearly labelled as a simulation and is not presented as an official
Yunnan University bus route. The two campus bus lines keep their official
route-board codes, Z52 and Z53.

## 3.6 Use Case Summary

Table 3.3 summarises the main use cases, their actors, triggers, and outputs.

Table 3.3  Use case summary

| Use Case | Actor | Trigger | Output |
|:---|:---|:---|:---|
| Seed sample data | Admin | Selects the seed option | A full sample campus is created |
| Add stop / bus / route / schedule | Admin | Enters details | A validated record is added |
| Add passenger to queue | Admin | Enters stop and name | The passenger waits at the stop |
| Board passenger | Admin | Enters stop and bus | One passenger boards the bus |
| Apply / clear emergency delay | Admin | Enters route (and minutes) | The route weight changes |
| Show capacity alert | Admin / Student | Enters bus and stop | A capacity message is shown |
| Find shortest route | Student | Enters source and destination | The shortest path and total time |
| View peak-hour schedules | Student | Selects the option | The list of peak-hour trips |
| Save / load data | Admin | Selects save or load | Files are written or read |
| Generate report | Admin | Selects the report option | reports/report.txt is written |

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 4  System Design

## 4.1 Overall System Architecture

The system is organised into clear layers, shown in Figure 1. At the top, the
console user-interface layer in `main.cpp` displays the menus and reads user
input; it contains no business logic. Beneath it, the controller layer, the
`CampusTransportSystem` class, owns all of the data and provides all of the
operations. The domain-class layer contains `Vehicle`, `Bus`, `Stop`, `Route`,
`Schedule`, and `PassengerQueue`, which model the real items of the system. The
persistence layer, the `FileManager` class, reads and writes the text files.
Finally, the optional visual companion dashboard is a separate web application
that mirrors the same data in a browser. This separation keeps the interface
independent of the logic and keeps file handling out of the domain classes.

![Figure 1. Overall system architecture of the C++ campus bus tracker.](figures/fig_architecture.png){width=13cm}

## 4.2 Codebase Organisation

The project uses a flat layout with a header and a source file for each class.
Table 4.1 lists the files, their responsibilities, and the main C++ concept each
one demonstrates.

Table 4.1  Codebase organisation

| File / Class | Responsibility | Main C++ Concept |
|:---|:---|:---|
| Common.h | Shared constants, `UserRole` enum, `TimeSlot` struct, time helper | Data types, structures, enums |
| Vehicle | Base class: id, plate, capacity, speed | Classes, virtual functions |
| Bus | Adds route id and onboard count | Inheritance, polymorphism |
| Stop | Stop id, name, waiting count | Classes, encapsulation |
| Route | One directed edge with weight = time + delay | Operator overloading, friend |
| PassengerQueue | Circular queue of names bound to a stop | Arrays, references |
| Schedule | Links a bus and a route with times | Structures, overloading |
| FileManager | Static save / load for each array | References, file handling |
| CampusTransportSystem | Controller owning all arrays and features | Composition, arrays, pointers |
| main.cpp | Menus and control flow | Control structures, functions |

## 4.3 Class Design and OOP Structure

Figure 2 shows the class relationships. `Bus` has an "is-a" relationship with
`Vehicle` through public inheritance. `CampusTransportSystem` has a "has-a"
relationship with all the domain classes because it owns arrays of them, and it
uses `FileManager` as a helper. The `Vehicle` base class holds the shared
attributes and declares its display functions as virtual, so a derived class can
replace their behaviour. `Bus` adds the route link and the onboard count and
overrides the display. `Route` represents a single directed edge and provides an
`edgeWeight()` equal to travel time plus delay; it overloads the less-than
operator to compare routes by weight and declares a friend output operator.
`PassengerQueue` is a circular queue that returns a removed name through a
reference parameter. `Schedule` uses the `TimeSlot` structure and can test
whether its departure falls in a peak window.

![Figure 2. Class relationship diagram (inheritance and composition).](figures/fig_class_diagram.png){width=15cm}

## 4.4 Data Model and Graph Representation

A key design decision is that the routing graph lives in exactly one place: the
array of `Route` objects. Each route is a directed edge that stores its source
stop id, its destination stop id, and a cost. Stops themselves hold no edges, so
there is no duplicated graph data that could fall out of step. Objects are linked
by integer identifiers rather than by pointers; for example a `Schedule` stores a
route id and a bus id, and a `PassengerQueue` stores the id of its stop. This
identifier-based design keeps saving and loading straightforward and removes any
risk of dangling pointers between domain objects.

## 4.5 File Format Design

The data is stored in plain text using a pipe-separated format so that names with
spaces remain safe. Each record occupies one line. The formats are: for stops,
`stopId|stopName|passengerCount`; for buses,
`vehicleId|plateNumber|capacity|speed|assignedRouteId|onboardCount`; for routes,
`routeId|routeName|source|destination|distance|travelTime|delay|flow`; for
schedules, `scheduleId|routeId|busId|depHour|depMinute|arrHour|arrMinute`; and
for queues, `stopId|stopName|passenger1,passenger2,...`. The generated report is
written to `reports/report.txt`.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 5  System Implementation

## 5.1 Vehicle and Bus: Inheritance and Polymorphism

`Vehicle` is the base class for any vehicle. It declares the display functions as
virtual and provides a virtual destructor, so that deleting through a base
pointer is safe. `Bus` inherits publicly from `Vehicle`, adds an assigned route
id and an onboard count, and overrides the display. When a `Vehicle` pointer
points to a `Bus` object and calls `showInfo()`, the `Bus` version runs at run
time, which is the essence of polymorphism. The two constructors in each class,
one default and one parameterized, are a form of function overloading. The core
of the `Bus` behaviour is short and readable:

```cpp
bool Bus::boardOne() {
    if (isFull()) {
        return false;
    }
    onboardCount = onboardCount + 1;
    return true;
}

bool Bus::isFull() const {
    return onboardCount >= capacity;
}

double Bus::seatUsagePercent() const {
    if (capacity <= 0) return 0.0;
    return (static_cast<double>(onboardCount) / capacity) * 100.0;
}
```

## 5.2 Stop, Route, and Schedule

`Stop` holds only stop information and guards its passenger count so that it can
never fall below zero. `Route` models one directed edge; its most important
method returns the search weight, and it also overloads comparison and output:

```cpp
double Route::edgeWeight() const {
    return travelTimeMinutes + delayMinutes;   // delay flows into the weight
}

bool Route::operator<(const Route& other) const {
    return edgeWeight() < other.edgeWeight();
}

std::ostream& operator<<(std::ostream& out, const Route& route) {   // friend
    out << "[Route " << route.routeId << "] " << route.routeName
        << " (" << route.sourceStopId << " -> " << route.destinationStopId
        << "), weight " << route.edgeWeight() << " min";
    return out;
}
```

`Schedule` uses the `TimeSlot` structure for its departure and arrival, provides
two overloaded `update()` functions, and detects a peak hour against the two
windows stored in `Common.h`:

```cpp
bool Schedule::isPeakHour() const {
    int hour = departureTime.hour;
    bool morning   = (hour >= MORNING_PEAK_START_HOUR   && hour < MORNING_PEAK_END_HOUR);
    bool afternoon = (hour >= AFTERNOON_PEAK_START_HOUR && hour < AFTERNOON_PEAK_END_HOUR);
    return morning || afternoon;
}
```

## 5.3 PassengerQueue: A Circular Array

`PassengerQueue` is a first-in first-out queue built on a fixed-size array of
names, with a front index, a rear index, and a count. The indices advance with
modulo arithmetic so that positions freed at the front are reused, and the
`dequeue` operation returns the removed name through a reference parameter, a
clear and meaningful use of references:

```cpp
bool PassengerQueue::enqueue(const std::string& name) {
    if (isFull()) return false;
    rear = (rear + 1) % MAX_QUEUE;       // circular advance
    passengers[rear] = name;
    count = count + 1;
    return true;
}

bool PassengerQueue::dequeue(std::string& outName) {   // reference out-param
    if (isEmpty()) return false;
    outName = passengers[front];
    front = (front + 1) % MAX_QUEUE;
    count = count - 1;
    return true;
}
```

## 5.4 Dijkstra Shortest Route Search

The shortest-route search is the technical heart of the system. The stops are the
graph nodes and the routes are the directed edges; the weight of an edge is its
travel time plus any current delay. The search uses three fixed-size arrays: a
`distance` array holding the best known distance to each stop, a `visited` array
marking finished stops, and a `previous` array recording how each stop was
reached, so that the path can be rebuilt. Figure 3 shows the control flow.

![Figure 3. Control flow of the Dijkstra shortest-route search.](figures/fig_dijkstra_flow.png){width=9cm}

The relaxation loop, which is where the algorithm reads the route weights, is
short enough to show directly:

```cpp
for (int r = 0; r < routeCount; r++) {
    int fromIndex = findStopIndexById(routes[r].getSourceStopId());
    int toIndex   = findStopIndexById(routes[r].getDestinationStopId());
    if (fromIndex != current || toIndex == -1) continue;
    double newDistance = distance[current] + routes[r].edgeWeight();
    if (newDistance < distance[toIndex]) {
        distance[toIndex] = newDistance;
        previous[toIndex] = current;     // remember the path
    }
}
```

## 5.5 Emergency Delay and Route Optimization

The emergency-delay feature is wired directly into the algorithm. Applying a
delay simply adds minutes to a route's delay value; because the edge weight is
travel time plus delay, the next search reads the larger weight and may pick a
different route. This is what makes the system an optimizer rather than a viewer.

Figure 4 shows the sample campus in its normal state. The shortest route from the
Main Gate to the Dormitory runs through the Library and the Cafeteria and takes
fourteen minutes. Figure 5 shows the same campus after a ten-minute delay is
applied to the Library-to-Cafeteria road: that path now costs twenty-four
minutes, so the search switches to the route through the Admin Building, which
takes sixteen minutes.

![Figure 4. Normal condition: shortest route is 14 minutes through the Library and Cafeteria.](figures/fig_graph_normal.png){width=14cm}

![Figure 5. After a 10-minute delay on Library to Cafeteria, the search reroutes through the Admin Building for 16 minutes.](figures/fig_graph_delay.png){width=14cm}

The same behaviour is reproduced in the visual dashboard on the larger Yunnan
University network: the normal route from the East Gate to the Engineering
College takes twenty-six minutes along line Z52, and when a delay is applied to
the Library-to-Yuweitang segment the search switches to the simulation connector
path for twenty-seven minutes.

## 5.6 Peak-Hour Detection

Each schedule can test whether its departure hour lies inside one of two peak
windows, a morning window from 08:00 to 10:00 and an afternoon window from 16:00
to 18:00, both stored as constants in `Common.h`. The controller lists the
peak-hour schedules and counts them for the report and for the optimization
advice, which helps the staff understand when the service is under pressure.

## 5.7 Capacity Alert and Optimization Advice

The capacity alert compares the waiting passengers at a stop with the free seats
on a bus, where the free seats equal the capacity minus the onboard count. If the
bus is full it reports that the bus is full; if the waiting passengers exceed the
free seats it recommends an extra or larger bus; otherwise it reports that the
current capacity is enough. The optimization advice combines three simple,
transparent rules: if any route is delayed it suggests checking an alternative
route; if the busiest stop has many waiting passengers it suggests an extra bus;
and if peak-hour schedules exist it suggests running buses more often during peak
hours.

## 5.8 File Handling and Report Generation

`FileManager` holds static functions that save and load each data array using the
formats described in Section 4.5. A missing file produces a clear message and
leaves that part empty; a malformed line is skipped so that one bad record cannot
crash the load. After loading, the controller keeps each stop's passenger count
equal to the size of its queue, so the data stays internally consistent. The
report generator writes a readable summary to `reports/report.txt`, including the
totals, the most crowded stop, the delayed routes, the peak-hour count, a
capacity summary, and the optimization recommendations.

## 5.9 The Menu-Driven Console Program

The `main.cpp` program ties everything together through a main menu, an admin
menu, and a student menu. Input is read through small helper functions that
accept a whole line and parse it safely, so that a letter typed where a number is
expected produces a polite message instead of a crash. Every feature of the
system is reachable from a numbered menu item, which makes the program easy to
demonstrate and easy to test.

## 5.10 Optional Visual Companion Dashboard

To make the routing behaviour vivid, the project includes an optional dashboard
built with React, TypeScript, Vite, and Tailwind CSS, running entirely in the
browser with no backend. It uses the real Yunnan University Chenggong campus map
as the background (Figure 6) and the campus bus route-board as a reference
(Figure 7). Stop markers are placed on the map by percentage coordinates and
labelled in English and Chinese; the routes are drawn as an SVG overlay; and the
shortest route is computed live by a Dijkstra function written in TypeScript. The
two lines keep their official codes, Z52 and Z53, and are additionally given the
clear display names "YNU Engineering Express" and "YNU Campus Connector". A
simulation connector edge, drawn as a thin dashed line and explicitly labelled as
a simulation, is included only to demonstrate the optimization behaviour under
delay. The dashboard is a companion to, not a replacement for, the C++ program.

![Figure 6. Yunnan University Chenggong campus map used as the dashboard background.](figures/fig_campus_map.jpg){width=15cm}

![Figure 7. Yunnan University campus bus route-board used as a reference.](figures/fig_route_board.jpg){width=11cm}

## 5.11 Templates and the Standard Template Library

To cover the full range of the course, the project also demonstrates C++
templates and the Standard Template Library (STL) in the same style taught in
class. A function template, `sortDescending<T>()`, is written with
`template <typename T>` and uses selection sort to order an array of any type
from large to small; it is used to list the bus capacities from largest to
smallest, so one generic function works for the plain `int` array. The STL is
shown in `displayRoutesSortedByWeight()`, which uses the three main parts of the
library together: a container (`std::vector<Route>`), an algorithm
(`std::sort`), and an iterator (`std::vector<Route>::const_iterator`) to walk
through the sorted routes. Because `std::sort` reuses the `Route` less-than
operator, the routes are listed from the fastest to the slowest. Both features
are reachable from the student menu, so they can be tested directly.

```cpp
// Function template (Common.h): sorts any array from large to small.
template <typename T>
void sortDescending(T arr[], int size) {
    for (int i = 0; i < size - 1; i++) {
        int maxIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] > arr[maxIndex]) maxIndex = j;
        }
        if (maxIndex != i) { T temp = arr[i]; arr[i] = arr[maxIndex]; arr[maxIndex] = temp; }
    }
}

// STL: container + algorithm + iterator.
std::vector<Route> sortedRoutes;
for (int i = 0; i < routeCount; i++) sortedRoutes.push_back(routes[i]);
std::sort(sortedRoutes.begin(), sortedRoutes.end());   // uses Route operator<
for (std::vector<Route>::const_iterator it = sortedRoutes.begin();
     it != sortedRoutes.end(); ++it) {
    std::cout << *it << std::endl;
}
```

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 6  Testing and Result Analysis

## 6.1 Compilation and Warning Check

The program was compiled with `g++ -std=c++17 *.cpp -o campus_tracker` and
separately with `g++ -std=c++17 -Wall *.cpp -o campus_tracker_warn`. Both
commands succeeded, and the warning check produced no warnings, which satisfies
the non-functional requirement of clean compilation.

## 6.2 Functional Completeness

Every planned feature is implemented and working. The system manages stops,
buses, routes, and schedules with input validation, simulates passenger queues,
boards passengers, finds the shortest route, applies and clears emergency delays,
detects peak hours, raises capacity alerts, prints optimization advice, saves and
loads its data, and generates a report.

## 6.3 C++ Course Topic Mapping

Table 6.1 maps each required C++ topic to the place where it appears and gives a
short explanation. Every topic is demonstrated in a natural context rather than
in an artificial example.

Table 6.1  C++ course topic mapping

| Topic | Where It Appears | Explanation |
|:---|:---|:---|
| Data types | Throughout | int ids, double times, string names, bool flags, `UserRole` enum |
| Operators | edgeWeight, seat usage, search | Arithmetic and relational operators |
| Control structures | Menus and algorithm | switch menus, Dijkstra loops, peak-hour ranges |
| Arrays | Controller and search | Fixed-size arrays of records and the Dijkstra working arrays |
| Functions | Whole program | Every operation is a short named function |
| Pointers | Polymorphism and search | `Vehicle*` display; index access in the search |
| Structures | Common.h, Schedule | `TimeSlot` holds the times |
| References | Queue, FileManager | `dequeue(string&)`; counts passed by reference |
| Classes and objects | Whole program | Seven core classes plus FileManager |
| Friends | Route | Friend output operator |
| Function overloading | Constructors, methods | Two constructors; `Stop::showInfo`; `Schedule::update` |
| Operator overloading | Route | `operator<` and `operator<<` |
| Inheritance | Bus and Vehicle | `Bus : public Vehicle` |
| Polymorphism | Vehicle display | Virtual functions through a base pointer |
| Templates | `sortDescending<T>()` in Common.h | One generic function sorts an int array of bus capacities from large to small |
| STL | `displayRoutesSortedByWeight()` | An STL vector, an iterator, and `std::sort` order the routes by travel time |

## 6.4 Test Cases and Results

The project was tested with a full set of cases stored in `test_cases.md`. Table
6.2 lists the most important tests; all of them passed on the final build.

Table 6.2  Selected test cases and results

| ID | Test Item | Expected Result | Status |
|:---|:---|:---|:---:|
| T01 | Main menu display | The main menu appears | Pass |
| T02 | Invalid input handling | Clear message, no crash | Pass |
| T03 | Seed sample data | 6 stops, 6 routes, 3 buses, 3 schedules | Pass |
| T09 | Shortest route before delay | 14 min via Library and Cafeteria | Pass |
| T10 | Apply emergency delay | Route 2 weight becomes 13 min | Pass |
| T11 | Shortest route after delay | 16 min via the Admin Building | Pass |
| T14 | Passenger boarding | Front passenger boards; queue drops by one | Pass |
| T16 | Capacity alert, not-enough | Recommend an extra or larger bus | Pass |
| T17 | Peak-hour detection | The 08:30 and 17:00 trips are peak | Pass |
| T20 | Save data | Five data files written | Pass |
| T21 | Load data | Data read back with correct counts | Pass |
| T22 | Generate report | reports/report.txt written | Pass |

## 6.5 Important Output Results

Figure 8 shows a real console session captured from the compiled program: the
title screen, the main menu, and a student query that returns the fourteen-minute
shortest route from the Main Gate to the Dormitory.

![Figure 8. Console session: main menu and a shortest-route query returning 14 minutes.](figures/fig_console.png){width=14cm}

For completeness, the delayed-route result printed by the same program is:

```
Applied 10 min delay to route 2 (Library to Cafeteria). New weight: 13 min.
Shortest route from Main Gate to Dormitory:
  1 (Main Gate) -> 6 (Admin Building) -> 4 (Dormitory)
  Total travel time: 16 min
```

## 6.6 Visual Dashboard Results

The optional dashboard builds successfully with `npm run build` and is also
provided as a pre-built static site. It displays the campus map with the stop
markers placed on their real positions, shows the route-board reference, and
demonstrates the shortest route and the delay effect. In the normal condition the
East-Gate-to-Engineering-College route is twenty-six minutes; with the emergency
delay it becomes twenty-seven minutes along the clearly labelled simulation
connector. This confirms, in a second and independent implementation, that the
routing reacts correctly to a live change in the network.

## 6.7 Codebase and Repository Summary

The final project contains eighteen C++ source files (the header and source files
of nine classes plus the main program), a `data` folder of text files, a
`reports` folder, a `docs` folder, and a `visual_app` folder holding the optional
dashboard. The complete project is published in a public GitHub repository at
https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 7  Conclusion and Future Work

## 7.1 Summary of Achievements

We designed and built a Smart Campus Bus Tracker and Route Optimizer in C++ for
the Yunnan University Chenggong campus. The system manages the campus data, finds
the shortest route with Dijkstra's algorithm, reacts to an emergency delay by
choosing a different route, simulates passenger queues, detects peak hours,
raises capacity alerts, and saves and loads its data. It is written in C++17,
uses no external libraries, and compiles with no warnings. Every required course
topic is demonstrated in a natural place, and the project is supported by an
optional visual dashboard grounded in the real campus map.

## 7.2 Team Reflection

The project was led by **MAMUN MD MAMUNUR RASHID**, the group leader, who set the
overall direction and coordinated every stage of the work. He designed the layered
architecture and the `CampusTransportSystem` controller, implemented and tuned the
Dijkstra route optimizer together with the emergency-delay logic, integrated the
optional visual dashboard with the C++ model, and managed the GitHub repository,
the live GitHub Pages deployment, and the integration of this report. In practice
he acted as the technical anchor of the team: he reviewed each member's code, kept
the compile and warning checks clean after every phase, and made the final design
decisions when the team needed a single clear answer.

The work was then divided so that each member owned a distinct and substantial
part of the system, while the leader kept the pieces consistent:

- **MAMUN MD MAMUNUR RASHID (Leader, 33.3%)** — system architecture, the
  `CampusTransportSystem` controller, the Dijkstra shortest-route optimizer and
  emergency-delay handling, visual-dashboard coordination, and the GitHub,
  live-deployment, and report integration.
- **FAHIM MD (33.3%)** — the core C++ classes (`Vehicle`, `Bus`, `Stop`, `Route`,
  `Schedule`), the `FileManager` save-and-load system, the circular
  `PassengerQueue`, and the testing and data-validation work.
- **ISLAM MD JIARUL (33.3%)** — the Yunnan University route and campus data, the
  documentation and figures, the visual-dashboard content and bilingual labels,
  the captured sample outputs, and the final validation.

Working through clear phases, from the architecture to the final documentation,
was the most valuable lesson of the project. Checking the compile result, the
warning result, and the test output after each phase kept the code clean and
prevented large mistakes from accumulating. Building the dashboard after the C++
system deepened our understanding of the routing behaviour, and preparing the
report and the repository improved our habits in documentation and version
control. Above all, working under a clear leader while each member owned a real
part of the system taught us how a small team can deliver a complete, coherent
project within a single semester.

## 7.3 Limitations

The system has honest limitations. Its fixed-size arrays cap the number of
records at compile time. Routes are directed edges, so a two-way road must be
entered twice. The program is a console application without its own graphical
interface, and the passenger simulation does not model exact arrival times. In
the dashboard, the simulation connector exists only to demonstrate optimization
and is not a real route.

## 7.4 Future Work

Several extensions would make the system more capable. Dynamic data structures
would remove the fixed limits and allow the whole campus to be modelled.
Real-time GPS integration could show the live position of each bus, and a mobile
application could bring the tool to students' phones. A database or cloud
deployment would allow shared access, and a QR code at each stop could let a
student scan and immediately see the next bus and the shortest route. Live
passenger counting would make the capacity alerts more accurate, and the routing
could be extended to offer several alternative paths rather than only the
shortest one.

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Chapter 8  References

::: {custom-style="Reference"}
Aho, A. V., Hopcroft, J. E., & Ullman, J. D. (1983). Data Structures and Algorithms. Addison-Wesley.

Ahuja, R. K., Magnanti, T. L., & Orlin, J. B. (1993). Network Flows: Theory, Algorithms, and Applications. Prentice Hall.

Bast, H., Delling, D., Goldberg, A., Müller-Hannemann, M., Pajor, T., Sanders, P., Wagner, D., & Werneck, R. F. (2016). Route planning in transportation networks. In Algorithm Engineering (pp. 19–80). Springer.

Beck, K. (2002). Test-Driven Development: By Example. Addison-Wesley.

Bellman, R. (1958). On a routing problem. Quarterly of Applied Mathematics, 16(1), 87–90.

Bondy, J. A., & Murty, U. S. R. (2008). Graph Theory. Springer.

Booch, G., Maksimchuk, R. A., Engle, M. W., Young, B. J., Conallen, J., & Houston, K. A. (2007). Object-Oriented Analysis and Design with Applications (3rd ed.). Addison-Wesley.

Cormen, T. H., Leiserson, C. E., Rivest, R. L., & Stein, C. (2009). Introduction to Algorithms (3rd ed.). MIT Press.

cppreference.com. (2024). C++ Standard Library reference. https://en.cppreference.com

Delling, D., Sanders, P., Schultes, D., & Wagner, D. (2009). Engineering route planning algorithms. In Algorithmics of Large and Complex Networks (pp. 117–139). Springer.

Dijkstra, E. W. (1959). A note on two problems in connexion with graphs. Numerische Mathematik, 1, 269–271.

Even, S. (2011). Graph Algorithms (2nd ed.). Cambridge University Press.

Floyd, R. W. (1962). Algorithm 97: Shortest path. Communications of the ACM, 5(6), 345.

Ford, L. R., & Fulkerson, D. R. (1962). Flows in Networks. Princeton University Press.

Fowler, M. (2018). Refactoring: Improving the Design of Existing Code (2nd ed.). Addison-Wesley.

Fredman, M. L., & Tarjan, R. E. (1987). Fibonacci heaps and their uses in improved network optimization algorithms. Journal of the ACM, 34(3), 596–615.

Gamma, E., Helm, R., Johnson, R., & Vlissides, J. (1994). Design Patterns: Elements of Reusable Object-Oriented Software. Addison-Wesley.

Geisberger, R., Sanders, P., Schultes, D., & Delling, D. (2008). Contraction hierarchies. In Experimental Algorithms (WEA 2008) (pp. 319–333). Springer.

Git SCM documentation. https://git-scm.com/doc

GitHub Pages documentation. https://docs.github.com/pages

GNU Project. GCC, the GNU Compiler Collection. https://gcc.gnu.org

Goodrich, M. T., Tamassia, R., & Mount, D. M. (2011). Data Structures and Algorithms in C++ (2nd ed.). Wiley.

Hart, P. E., Nilsson, N. J., & Raphael, B. (1968). A formal basis for the heuristic determination of minimum cost paths. IEEE Transactions on Systems Science and Cybernetics, 4(2), 100–107.

ISO/IEC 14882:2017. Programming languages — C++. International Organization for Standardization.

Johnson, D. B. (1977). Efficient algorithms for shortest paths in sparse networks. Journal of the ACM, 24(1), 1–13.

Josuttis, N. M. (2012). The C++ Standard Library: A Tutorial and Reference (2nd ed.). Addison-Wesley.

Kleinberg, J., & Tardos, E. (2005). Algorithm Design. Addison-Wesley.

Knuth, D. E. (1997). The Art of Computer Programming, Vol. 1: Fundamental Algorithms (3rd ed.). Addison-Wesley.

Lippman, S. B., Lajoie, J., & Moo, B. E. (2012). C++ Primer (5th ed.). Addison-Wesley.

Martin, R. C. (2008). Clean Code: A Handbook of Agile Software Craftsmanship. Prentice Hall.

McConnell, S. (2004). Code Complete (2nd ed.). Microsoft Press.

Meyer, B. (1997). Object-Oriented Software Construction (2nd ed.). Prentice Hall.

Meyers, S. (2005). Effective C++ (3rd ed.). Addison-Wesley.

Meyers, S. (2014). Effective Modern C++. O'Reilly Media.

Mozilla Developer Network (MDN) Web Docs — Scalable Vector Graphics (SVG). https://developer.mozilla.org/en-US/docs/Web/SVG

Papageorgiou, M., Diakaki, C., Dinopoulou, V., Kotsialos, A., & Wang, Y. (2003). Review of road traffic control strategies. Proceedings of the IEEE, 91(12), 2043–2067.

Pressman, R. S., & Maxim, B. R. (2014). Software Engineering: A Practitioner's Approach (8th ed.). McGraw-Hill.

Project GitHub repository (source code). https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker

Project live dashboard (GitHub Pages). https://mamunur-ynu.github.io/

React documentation. Meta Open Source. https://react.dev

Sedgewick, R., & Wayne, K. (2011). Algorithms (4th ed.). Addison-Wesley.

Skiena, S. S. (2020). The Algorithm Design Manual (3rd ed.). Springer.

Sommerville, I. (2015). Software Engineering (10th ed.). Pearson.

Stroustrup, B. (2013). The C++ Programming Language (4th ed.). Addison-Wesley.

Stroustrup, B. (2018). A Tour of C++ (2nd ed.). Addison-Wesley.

Sussman, J. M. (2005). Perspectives on Intelligent Transportation Systems (ITS). Springer.

Sutter, H., & Alexandrescu, A. (2004). C++ Coding Standards. Addison-Wesley.

Tailwind CSS documentation. https://tailwindcss.com/docs

Tarjan, R. E. (1983). Data Structures and Network Algorithms. SIAM.

Toth, P., & Vigo, D. (2014). Vehicle Routing: Problems, Methods, and Applications (2nd ed.). SIAM.

TypeScript documentation. Microsoft. https://www.typescriptlang.org/docs

Vite documentation. https://vitejs.dev

Warshall, S. (1962). A theorem on Boolean matrices. Journal of the ACM, 9(1), 11–12.

Weiss, M. A. (2013). Data Structures and Algorithm Analysis in C++ (4th ed.). Pearson.

Yunnan University Chenggong campus map and campus bus route-board, used as the project context reference.

Zhao, Y. (1997). Vehicle Location and Navigation Systems. Artech House.
:::

```{=openxml}
<w:p><w:r><w:br w:type="page"/></w:r></w:p>
```

# Appendix A  GitHub Repository and Live Access

The complete source code is available in the public GitHub repository, and the
visual dashboard is deployed live through GitHub Pages, so the project can be
opened in a browser with a single click.

- **Source code (GitHub):**
  https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker
- **Live dashboard (click to open):** https://mamunur-ynu.github.io/

To work with the code, clone or download the repository and open the project
folder in a terminal.

# Appendix B  C++ Compile and Run Commands

```
g++ -std=c++17 *.cpp -o campus_tracker              # compile
./campus_tracker                                    # run
g++ -std=c++17 -Wall *.cpp -o campus_tracker_warn   # warning check
```

# Appendix C  Visual Dashboard Run Instructions

The dashboard is pre-built in `visual_app/dist`, so it can be viewed with Python
only:

```
cd visual_app
python3 -m http.server 5173 -d dist
# then open http://localhost:5173
```

It can also be run in development mode with Node and npm:

```
cd visual_app
npm install
npm run dev
```

# Appendix D  File Structure

```
SmartCampusBusTracker_Final/
  Common.h
  Vehicle.h / .cpp     Bus.h / .cpp        Stop.h / .cpp
  Route.h / .cpp       PassengerQueue.h / .cpp
  Schedule.h / .cpp    FileManager.h / .cpp
  CampusTransportSystem.h / .cpp           main.cpp
  data/     stops.txt, buses.txt, routes.txt, schedules.txt, queues.txt
  reports/  report.txt
  docs/     report files, test_cases.md, sample_output.txt, figures/
  visual_app/  React + TypeScript dashboard (src, public, dist, config)
```

# Appendix E  Test Case Summary

The full test list is in `docs/test_cases.md`. It covers the main menu, invalid
input, seed data, adding and displaying records, the shortest route before and
after a delay, clearing a delay, the passenger queue, boarding, the capacity
alerts, peak-hour detection, the most crowded stop, the optimization
recommendation, saving, loading, and report generation, together with the
dashboard tests. All tests passed on the final build.

# Appendix F  Module and Class Responsibility Table

| Module / Class | Responsibility |
|:---|:---|
| Common.h | Shared constants, `UserRole`, `TimeSlot`, time helper |
| Vehicle | Base vehicle with shared attributes and virtual display |
| Bus | Adds route id, onboard count, boarding |
| Stop | Stop information and waiting count |
| Route | One directed edge with weight = time + delay |
| PassengerQueue | Circular queue of names bound to a stop |
| Schedule | Links a bus and a route with departure and arrival |
| FileManager | Static save and load for each array |
| CampusTransportSystem | Controller owning all data and features |
| main.cpp | Menus and control flow |

# Appendix G  Repository Structure and Development Roadmap

Figure G.1 visualises how the project files are organised in the repository. The
eighteen C++ source files sit at the root, next to the `data`, `reports`, and
`docs` folders and the `visual_app` folder that holds the optional dashboard
(its `src`, `public`, and pre-built `dist` sub-folders).

![Figure G.1. Repository structure of the project on GitHub.](figures/fig_repo_structure.png){width=15cm}

Figure G.2 shows the development roadmap. The C++ system was built phase by
phase, and after every phase the code was compiled, checked for warnings, and
tested before moving on. The visual dashboard and the documentation were added
after the console system was complete, and the project was finally published to
GitHub with a live GitHub Pages deployment.

![Figure G.2. Project development roadmap from skeleton to live deployment.](figures/fig_roadmap.png){width=16cm}

**Live access.** The dashboard can be opened directly in a browser at
https://mamunur-ynu.github.io/, and the full source code is at
https://github.com/mamunur-ynu/yunnan-university-smart-campus-bus-tracker.
