// ============================================================
//  CASE STUDY: Student Grade Calculator
//  Course  : Semester II — Introduction to C++ Programming
//  Description: A simple console program that accepts student
//               marks and displays the corresponding grade.
// ============================================================

#include <iostream>   // For input/output operations
using namespace std;

int main() {

    int choice;   // Stores the user's menu selection
    bool running = true;  // Controls the main program loop

    // ── Program Header ────────────────────────────────────────
    cout << "============================================" << endl;
    cout << "       STUDENT GRADE CALCULATOR            " << endl;
    cout << "============================================" << endl;

    // ── Main Loop ─────────────────────────────────────────────
    // The loop keeps the menu active until the user chooses Exit
    while (running) {

        // Display the menu options
        cout << "\n--------------------------------------------" << endl;
        cout << "  MENU" << endl;
        cout << "--------------------------------------------" << endl;
        cout << "  1. Calculate Grade" << endl;
        cout << "  2. Exit" << endl;
        cout << "--------------------------------------------" << endl;
        cout << "  Enter your choice (1 or 2): ";
        cin  >> choice;

        // ── Menu Selection using switch ────────────────────────
        switch (choice) {

            // ══ OPTION 1: Calculate Grade ══════════════════════
            case 1: {

                float marks;   // Stores the student's marks

                // ── INPUT SECTION ──────────────────────────────
                // Ask the user to enter marks out of 100
                cout << "\n  Enter marks obtained (out of 100): ";
                cin  >> marks;

                // ── VALIDATION ─────────────────────────────────
                // Check whether the entered marks are within the
                // valid range (0 to 100)
                if (marks < 0 || marks > 100) {
                    cout << "\n  [ERROR] Invalid marks entered!" << endl;
                    cout << "  Please enter a value between 0 and 100." << endl;
                    break;   // Go back to the menu
                }

                // ── GRADING LOGIC ──────────────────────────────
                // Use if-else statements to assign a grade based
                // on the marks entered by the user
                string grade;      // Stores the assigned grade
                string remark;     // Stores a short performance remark

                if (marks >= 90 && marks <= 100) {
                    grade  = "A+";
                    remark = "Outstanding!";
                }
                else if (marks >= 80) {
                    grade  = "A";
                    remark = "Excellent!";
                }
                else if (marks >= 70) {
                    grade  = "B";
                    remark = "Very Good!";
                }
                else if (marks >= 60) {
                    grade  = "C";
                    remark = "Good";
                }
                else if (marks >= 50) {
                    grade  = "D";
                    remark = "Satisfactory";
                }
                else {
                    // Marks below 50 result in a Fail grade
                    grade  = "F";
                    remark = "Failed — Please try again.";
                }

                // ── OUTPUT SECTION ─────────────────────────────
                // Display the student's marks and the assigned grade
                cout << "\n  ============================================" << endl;
                cout << "               RESULT SUMMARY                " << endl;
                cout << "  ============================================" << endl;
                cout << "  Marks Obtained : " << marks << " / 100"      << endl;
                cout << "  Grade Assigned : " << grade                  << endl;
                cout << "  Remark         : " << remark                 << endl;
                cout << "  ============================================" << endl;

                break;   // Return to the main menu after displaying result
            }

            // ══ OPTION 2: Exit the program ═════════════════════
            case 2: {
                cout << "\n  Thank you for using the Grade Calculator." << endl;
                cout << "  Goodbye!\n" << endl;
                running = false;   // Set flag to false → exit the loop
                break;
            }

            // ══ Invalid Menu Input ══════════════════════════════
            default: {
                cout << "\n  [ERROR] Invalid choice! Please enter 1 or 2." << endl;
                break;
            }
        }
    }

    return 0;   // Program ends successfully
}