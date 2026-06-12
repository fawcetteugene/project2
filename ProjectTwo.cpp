// Author: Jason Hney
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

// Course structure definition
struct Course {
    string courseNumber;
    string courseName;
    vector<string> prerequisites;
};

// Convert string to uppercase for consistency
string toUpper(string str) {
    transform(str.begin(), str.end(), str.begin(), ::toupper);
    return str;
}

// Load course data from file
void loadCourses(const string& filename, vector<Course>& courses) {
    courses.clear();
    ifstream file(filename);
    string line;

    if (!file.is_open()) {
        cerr << "Error opening file: " << filename << endl;
        return;
    }

    while (getline(file, line)) {
        stringstream ss(line);
        string token;
        Course course;

        getline(ss, course.courseNumber, ',');
        getline(ss, course.courseName, ',');

        while (getline(ss, token, ',')) {
            if (!token.empty()) {
                course.prerequisites.push_back(token);
            }
        }

        courses.push_back(course);
    }

    file.close();
    cout << "Courses successfully loaded from " << filename << "." << endl;
}

// Sort courses by courseNumber
void sortCourses(vector<Course>& courses) {
    sort(courses.begin(), courses.end(), [](Course a, Course b) {
        return a.courseNumber < b.courseNumber;
    });
}

// Display sorted course list
void printCourseList(const vector<Course>& courses) {
    cout << "Here is a sample schedule:\n";
    for (const auto& course : courses) {
        cout << course.courseNumber << ", " << course.courseName << endl;
    }
}

// Display info for a single course
void printCourseInfo(const vector<Course>& courses, const string& searchCourse) {
    string courseNum = toUpper(searchCourse);
    bool found = false;

    for (const auto& course : courses) {
        if (toUpper(course.courseNumber) == courseNum) {
            cout << course.courseNumber << ", " << course.courseName << endl;
            if (!course.prerequisites.empty()) {
                cout << "Prerequisites: ";
                for (size_t i = 0; i < course.prerequisites.size(); ++i) {
                    cout << course.prerequisites[i];
                    if (i < course.prerequisites.size() - 1) cout << ", ";
                }
                cout << endl;
            } else {
                cout << "Prerequisites: None\n";
            }
            found = true;
            break;
        }
    }

    if (!found) {
        cout << "Course " << searchCourse << " not found.\n";
    }
}

int main() {
    vector<Course> courses;  // Vector to store courses
    int choice = 0;          // User's menu choice
    bool dataLoaded = false; // Flag to track if data is loaded

    string filename = "CS 300 ABCU_Advising_Program_Input.csv"; // Data file

    cout << "Welcome to the course planner.\n";

    while (choice != 9) {
        // Display menu options
        cout << "\n1. Load Data Structure.\n";
        cout << "2. Print Course List.\n";
        cout << "3. Print Course.\n";
        cout << "9. Exit\n";
        cout << "What would you like to do? ";

        cin >> choice; // Get user's choice

        switch (choice) {
        case 1:
            loadCourses(filename, courses); // Load courses from file
            dataLoaded = true; // Set flag
            break;
        case 2:
            if (dataLoaded) {
                sortCourses(courses); // Sort courses
                printCourseList(courses); // Display course list
            } else {
                cout << "Please load the data first (Option 1).\n"; // Data not loaded
            }
            break;
        case 3:
            if (dataLoaded) {
                cout << "What course do you want to know about? ";
                string courseID;
                cin >> courseID;
                printCourseInfo(courses, courseID); // Display course info
            } else {
                cout << "Please load the data first (Option 1).\n"; // Data not loaded
            }
            break;
        case 9:
            cout << "Thank you for using the course planner!\n"; // Exit message
            break;
        default:
            cout << choice << " is not a valid option.\n"; // Invalid option
        }
    }

    return 0;
}

