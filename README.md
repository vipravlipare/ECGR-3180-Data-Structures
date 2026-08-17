# Data Structures and Algorithms Portfolio

C++ data structures repository covering vectors, linked lists, binary search trees, string algorithms, graph traversal, inversion counting, and route modeling.

## Product Summary

This repository packages data-structure assignments as inspectable algorithm modules. It is a strong fundamentals signal for early-career software engineering roles because the projects are small enough to read and concrete enough to run.

## Standout Projects

- `Flight_Full_Project/` - graph-backed flight route project using `routes.txt`.
- `Tree_Class/` and `BST_Find_Method/` - binary search tree operations.
- `LinkedListProject/` - linked list implementation.
- `Count_Inversions/` - divide-and-conquer style inversion counting.
- `FindIncomingMedian/` - streaming median-style problem.
- `Valid_Anagram/` and `ParanthesesMatching/` - common interview-style string/stack problems.

## Architecture

```mermaid
flowchart TD
    A["Input data"] --> B["Chosen data structure"]
    B --> C["Algorithm implementation"]
    C --> D["Complexity-aware result"]
    D --> E["Console output"]
```

## How To Run

Compile an individual project:

```powershell
cd Flight_Full_Project
g++ main.cpp -o FlightRoutes
./FlightRoutes
```

For projects that include text data, run from the project folder so relative file paths resolve correctly.

## Repository Map

- Trees: `Tree_Class/`, `BST_Find_Method/`
- Lists/vectors: `LinkedListProject/`, `Vector_Class/`, `Vector_Product/`
- Search and sorting: `BinarySearchProject/`, `Count_Inversions/`, `FindIncomingMedian/`
- Strings/stacks: `ReverseStringProject/`, `Valid_Anagram/`, `ParanthesesMatching/`
- Graphs/routes: `AirlineGraphs/`, `Flight_Full_Project/`

## Results

- Implemented classic data structures and algorithms in C++.
- Practiced algorithm selection based on input shape and complexity.
- Created runnable examples that connect classroom algorithms to real data, especially flight routing.

## Screenshots And Demo

Recommended demo: record `Flight_Full_Project`, `Count_Inversions`, and `Tree_Class` to show graph modeling, algorithmic complexity, and tree operations.

## What Employers Should Notice

- Strong core CS fundamentals behind the applied AI and full-stack work.
- Comfort building data structures manually instead of relying only on frameworks.
