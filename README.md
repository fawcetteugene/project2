# ABCU Course Advising Program (Project Two)

A C++ console application that helps students explore course schedules and prerequisite information for the ABCU advising program. Load course data from a CSV file, view a sorted course list, and look up individual courses with their prerequisites.

## 💰 Support the Project

If you find this project valuable, please consider supporting its continued development.

[![Donate via Paystack](https://img.shields.io/badge/Donate-Paystack-00BFFF?style=for-the-badge&logo=paystack&logoColor=white)](https://paystack.shop/pay/fawcettdonations)

**Contact:**  
- WhatsApp: +254794689731  
- LinkedIn: [https://www.linkedin.com/in/fawcetteugene/](https://www.linkedin.com/in/fawcetteugene/)

## Overview

This project is part of CS 300 coursework. It reads course records from a comma-separated values (CSV) file and stores them in an in-memory data structure. Users interact through a text-based menu to load data, print a sorted course schedule, and retrieve details for a specific course—including its prerequisite chain.

## Features

- **Load course data** — Parse `CS 300 ABCU_Advising_Program_Input.csv` into a vector of `Course` structures
- **Print course list** — Sort courses by course number and display a sample schedule
- **Print course details** — Look up a course by ID (case-insensitive) and show its name and prerequisites
- **Interactive menu** — Simple numbered menu loop until the user chooses to exit

## Tech Stack

| Component | Technology |
|-----------|------------|
| Language | C++ (C++11 or later) |
| Standard library | `<iostream>`, `<fstream>`, `<sstream>`, `<vector>`, `<string>`, `<algorithm>` |
| Data format | CSV (course number, name, optional prerequisites) |
| Build | `g++` or any C++ compiler |

## Project Structure

```
project2/
├── ProjectTwo.cpp                          # Main source code
├── CS 300 ABCU_Advising_Program_Input.csv  # Sample course data
├── ProjectTwo                              # Pre-built executable (Linux)
└── README.md
```

## Prerequisites

- A C++ compiler (e.g., `g++`)
- The CSV data file must be in the same working directory as the executable when you run the program

## Installation & Build

Clone the repository and compile from source:

```bash
git clone https://github.com/fawcetteugene/project2.git
cd project2
g++ -o ProjectTwo ProjectTwo.cpp -std=c++11
```

## Usage

Run the program from the project directory so it can find the CSV file:

```bash
./ProjectTwo
```

### Menu Options

| Option | Action |
|--------|--------|
| `1` | Load Data Structure — reads the CSV file into memory |
| `2` | Print Course List — displays all courses sorted by course number |
| `3` | Print Course — prompts for a course ID and shows course info and prerequisites |
| `9` | Exit |

**Example workflow:**

1. Choose option `1` to load the data.
2. Choose option `2` to see the full sorted course list.
3. Choose option `3` and enter a course ID (e.g., `CSCI350`) to view prerequisites.

## Sample Data

The included CSV contains ABCU computer science courses such as:

- `CSCI100` — Introduction to Computer Science
- `CSCI200` — Data Structures (prerequisite: CSCI101)
- `CSCI350` — Operating Systems (prerequisite: CSCI300)
- `CSCI400` — Large Software Development (prerequisites: CSCI301, CSCI350)

## Author

Jason Hney — original implementation (`ProjectTwo.cpp`)

## Acknowledgments

- CS 300 coursework — ABCU Advising Program assignment
- Sample input data provided via `CS 300 ABCU_Advising_Program_Input.csv`
