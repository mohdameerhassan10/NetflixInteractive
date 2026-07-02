/* ============================================================
 *  NETFLIX INTERACTIVE SYSTEM
 *  LDCW6123 - Fundamentals of Digital Competence for Programmer
 *  Group Project (Trimester 2610) - Part 2
 * ============================================================
 */

#include <iostream>
#include <string>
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

int main() {
    return 0;
}
