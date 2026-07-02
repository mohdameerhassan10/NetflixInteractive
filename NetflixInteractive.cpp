/* ============================================================
 *  NETFLIX INTERACTIVE SYSTEM
 *  LDCW6123 - Fundamentals of Digital Competence for Programmer
 *  Group Project (Trimester 2610) - Part 2
 * ============================================================
 */

#include <iostream>
#include <string>
#include <limits>
#include <cctype>
using namespace std;

struct Movie {
    string title;
    string description;
    int    year;
};

struct Plan {
    string name;
    double priceRM;
    int    devices;
    string quality;
    bool   hasAds;
};

struct QuizQuestion {
    string question;
    string optionA, optionB, optionC, optionD;
    char   correctAnswer;
    string explanation;
};

void displayHeader();
void showMainMenu();
int  getMenuChoice(int minVal, int maxVal);
void clearInputBuffer();
void pauseScreen();

void displayHeader() {
    cout << "\n============================================\n";
    cout << "     NETFLIX INTERACTIVE SYSTEM (v1.0)      \n";
    cout << "  Powered by the Disruptive Innovation Model \n";
    cout << "============================================\n";
}

void showMainMenu() {
    cout << "\n---------- MAIN MENU ----------\n";
    cout << " 1. Get a Movie Recommendation\n";
    cout << " 2. Find My Subscription Plan\n";
    cout << " 3. Netflix Timeline Quiz\n";
    cout << " 4. Explore Disruption Stages\n";
    cout << " 5. About this Program\n";
    cout << " 6. Exit\n";
    cout << "-------------------------------\n";
    cout << "Please enter your choice (1-6): ";
}

void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

int getMenuChoice(int minVal, int maxVal) {
    int value;
    while (true) {
        cin >> value;
        if (cin.fail()) {
            clearInputBuffer();
            cout << "Invalid input. Please enter a number between "
                 << minVal << " and " << maxVal << ": ";
            continue;
        }
        if (value < minVal || value > maxVal) {
            cout << "Out of range. Please enter a number between "
                 << minVal << " and " << maxVal << ": ";
            continue;
        }
        clearInputBuffer();
        return value;
    }
}

void pauseScreen() {
    cout << "\nPress ENTER to return to the main menu...";
    cin.get();
}

int main() {
    displayHeader();
    int choice = 0;
    do {
        showMainMenu();
        choice = getMenuChoice(1, 6);
    } while (choice != 6);
    return 0;
}
