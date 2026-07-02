/* ============================================================
 *  NETFLIX INTERACTIVE SYSTEM
 *  LDCW6123 - Fundamentals of Digital Competence for Programmer
 *  Group Project (Trimester 2610) - Part 2
 *
 *  Purpose:
 *  This program is directly connected to Part 1 of the project,
 *  which analysed Netflix as a Disruptive Innovation using
 *  Clayton Christensen's Disruptive Innovation Model.
 *
 *  The program simulates four Netflix-inspired features:
 *   1. Movie Recommendation by Genre (streaming era)
 *   2. Subscription Plan Recommender (2022 Basic with Ads plan)
 *   3. Netflix Timeline Quiz (1997 - 2025 milestones)
 *   4. Disruption Stages Explorer (Christensen's 4 stages)
 *
 *  Compiler: CodeBlocks MinGW GCC (C++98 compatible)
 * ============================================================
 */

#include <iostream>
#include <string>
#include <limits>
#include <cctype>

using namespace std;

// ------------------------------------------------------------
// Data structures
// ------------------------------------------------------------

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
    string optionA;
    string optionB;
    string optionC;
    string optionD;
    char   correctAnswer;
    string explanation;
};

// ------------------------------------------------------------
// Function prototypes
// ------------------------------------------------------------
void displayHeader();
void showMainMenu();
int  getMenuChoice(int minVal, int maxVal);
void clearInputBuffer();
void pauseScreen();

void recommendMovieByGenre();
void recommendSubscriptionPlan();
void netflixTimelineQuiz();
void showDisruptionStages();
void aboutProgram();

// ------------------------------------------------------------
// Main
// ------------------------------------------------------------
int main() {
    displayHeader();

    int choice = 0;
    do {
        showMainMenu();
        choice = getMenuChoice(1, 6);

        switch (choice) {
            case 1: recommendMovieByGenre();     break;
            case 2: recommendSubscriptionPlan(); break;
            case 3: netflixTimelineQuiz();       break;
            case 4: showDisruptionStages();      break;
            case 5: aboutProgram();              break;
            case 6:
                cout << "\n============================================\n";
                cout << " Thank you for using the Netflix Interactive\n";
                cout << " System. Enjoy your streaming!\n";
                cout << "============================================\n\n";
                break;
        }
    } while (choice != 6);

    return 0;
}

// ------------------------------------------------------------
// UI helpers
// ------------------------------------------------------------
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

// Read integer input with validation - retries on bad input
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

// Clears leftover characters in input buffer
void clearInputBuffer() {
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
}

void pauseScreen() {
    cout << "\nPress ENTER to return to the main menu...";
    cin.get();
}

// ------------------------------------------------------------
// Feature 1: Movie Recommendation by Genre
// Ties to Part 1: represents Netflix's personalised streaming
// recommendation system (Netflix Annual Report 2002/2003).
// ------------------------------------------------------------
void recommendMovieByGenre() {
    cout << "\n===== MOVIE RECOMMENDATION =====\n";
    cout << " 1. Action\n";
    cout << " 2. Comedy\n";
    cout << " 3. Drama\n";
    cout << " 4. Thriller\n";
    cout << " 5. Documentary\n";
    cout << "Choose a genre (1-5): ";

    int genre = getMenuChoice(1, 5);

    // 5 movies per genre stored in a fixed-size array (C++98 compatible)
    const int NUM_MOVIES = 5;
    Movie movies[NUM_MOVIES];

    switch (genre) {
        case 1: // Action
            movies[0].title = "Extraction";
            movies[0].description = "A mercenary rescues a kidnapped boy in Dhaka.";
            movies[0].year = 2020;
            movies[1].title = "The Old Guard";
            movies[1].description = "Immortal warriors protect the mortal world.";
            movies[1].year = 2020;
            movies[2].title = "Red Notice";
            movies[2].description = "An FBI agent teams up with a rival art thief.";
            movies[2].year = 2021;
            movies[3].title = "6 Underground";
            movies[3].description = "A billionaire fakes his death to fight crime.";
            movies[3].year = 2019;
            movies[4].title = "Glass Onion";
            movies[4].description = "A detective investigates a murder at a tech mogul's island.";
            movies[4].year = 2022;
            break;
        case 2: // Comedy
            movies[0].title = "Murder Mystery";
            movies[0].description = "A couple gets caught up in a European murder case.";
            movies[0].year = 2019;
            movies[1].title = "Don't Look Up";
            movies[1].description = "Two astronomers try to warn the world about a comet.";
            movies[1].year = 2021;
            movies[2].title = "The Adam Project";
            movies[2].description = "A time-travelling pilot teams up with his younger self.";
            movies[2].year = 2022;
            movies[3].title = "We Have a Ghost";
            movies[3].description = "A family discovers a ghost in their home and goes viral.";
            movies[3].year = 2023;
            movies[4].title = "You People";
            movies[4].description = "A new couple navigates clashing families and cultures.";
            movies[4].year = 2023;
            break;
        case 3: // Drama
            movies[0].title = "The Irishman";
            movies[0].description = "A hitman recalls his ties to Jimmy Hoffa's murder.";
            movies[0].year = 2019;
            movies[1].title = "Marriage Story";
            movies[1].description = "A director and actress struggle through a divorce.";
            movies[1].year = 2019;
            movies[2].title = "The Two Popes";
            movies[2].description = "Pope Benedict and future Pope Francis debate faith and change.";
            movies[2].year = 2019;
            movies[3].title = "All Quiet on the Western Front";
            movies[3].description = "A young German soldier faces the horrors of World War I.";
            movies[3].year = 2022;
            movies[4].title = "The Power of the Dog";
            movies[4].description = "A rancher torments his brother's new wife and her son.";
            movies[4].year = 2021;
            break;
        case 4: // Thriller
            movies[0].title = "Bird Box";
            movies[0].description = "A mother finds safety while blindfolded from a deadly force.";
            movies[0].year = 2018;
            movies[1].title = "The Platform";
            movies[1].description = "A vertical prison where prisoners fight for food.";
            movies[1].year = 2019;
            movies[2].title = "The Guilty";
            movies[2].description = "A 911 dispatcher races to save a caller in danger.";
            movies[2].year = 2021;
            movies[3].title = "Spiderhead";
            movies[3].description = "Inmates in a futuristic prison test emotion-altering drugs.";
            movies[3].year = 2022;
            movies[4].title = "Leave the World Behind";
            movies[4].description = "Two families face a mysterious catastrophe in a vacation home.";
            movies[4].year = 2023;
            break;
        case 5: // Documentary
            movies[0].title = "Our Planet";
            movies[0].description = "Explores natural beauty and the impact of climate change.";
            movies[0].year = 2019;
            movies[1].title = "The Social Dilemma";
            movies[1].description = "Tech experts expose the dangers of social media.";
            movies[1].year = 2020;
            movies[2].title = "Seaspiracy";
            movies[2].description = "Investigates the environmental impact of the fishing industry.";
            movies[2].year = 2021;
            movies[3].title = "The Tinder Swindler";
            movies[3].description = "Women expose a conman who defrauded them on a dating app.";
            movies[3].year = 2022;
            movies[4].title = "Arnold";
            movies[4].description = "The life of Arnold Schwarzenegger from Austria to Hollywood.";
            movies[4].year = 2023;
            break;
    }

    cout << "\nBased on your genre choice, here are our top 5 suggestions:\n";
    for (int i = 0; i < NUM_MOVIES; i++) {
        cout << "\n  Recommendation " << (i + 1) << ":\n";
        cout << "  Title       : " << movies[i].title       << "\n";
        cout << "  Year        : " << movies[i].year        << "\n";
        cout << "  Description : " << movies[i].description << "\n";
    }

    pauseScreen();
}

// ------------------------------------------------------------
// Feature 2: Subscription Plan Recommender
// Ties to Part 1: reflects Netflix's 2022 Basic with Ads plan
// and the multiple pricing tiers in its continued evolution.
// ------------------------------------------------------------
void recommendSubscriptionPlan() {
    cout << "\n===== SUBSCRIPTION PLAN RECOMMENDER =====\n";
    cout << "(Prices are illustrative in Malaysian Ringgit)\n\n";

    // Build plans array manually - C++98 compatible
    const int NUM_PLANS = 4;
    Plan plans[NUM_PLANS];

    plans[0].name = "Basic with Ads"; plans[0].priceRM = 17.0;
    plans[0].devices = 1; plans[0].quality = "1080p (with ads)"; plans[0].hasAds = true;

    plans[1].name = "Basic";          plans[1].priceRM = 28.0;
    plans[1].devices = 1; plans[1].quality = "720p HD";          plans[1].hasAds = false;

    plans[2].name = "Standard";       plans[2].priceRM = 45.0;
    plans[2].devices = 2; plans[2].quality = "1080p Full HD";    plans[2].hasAds = false;

    plans[3].name = "Premium";        plans[3].priceRM = 55.0;
    plans[3].devices = 4; plans[3].quality = "4K Ultra HD";      plans[3].hasAds = false;

    cout << "How many devices will stream at the same time (1-4)? ";
    int devices = getMenuChoice(1, 4);

    cout << "Are you okay with watching ads? (1 = Yes, 2 = No): ";
    int adsChoice = getMenuChoice(1, 2);
    bool acceptAds = (adsChoice == 1);

    cout << "What is your monthly budget in RM (e.g. 20, 30, 50)? ";
    double budget;
    while (!(cin >> budget) || budget <= 0) {
        clearInputBuffer();
        cout << "Invalid amount. Please enter a positive number: ";
    }
    clearInputBuffer();

    // Select the best matching plan within budget
    int    bestIndex = -1;
    double bestPrice = 0.0;

    for (int i = 0; i < NUM_PLANS; i++) {
        bool devicesOk = (plans[i].devices >= devices);
        bool adsOk     = (acceptAds || !plans[i].hasAds);
        bool budgetOk  = (plans[i].priceRM <= budget);

        if (devicesOk && adsOk && budgetOk) {
            if (plans[i].priceRM > bestPrice) {
                bestPrice = plans[i].priceRM;
                bestIndex = i;
            }
        }
    }

    cout << "\n----- Recommendation Result -----\n";
    if (bestIndex == -1) {
        cout << "Sorry, no plan matches all your requirements.\n";
        cout << "Tip: Try increasing your budget or reducing devices.\n";
    } else {
        cout << "Recommended Plan : " << plans[bestIndex].name     << "\n";
        cout << "Monthly Price    : RM " << plans[bestIndex].priceRM << "\n";
        cout << "Devices          : " << plans[bestIndex].devices  << "\n";
        cout << "Video Quality    : " << plans[bestIndex].quality  << "\n";
        cout << "Contains Ads     : " << (plans[bestIndex].hasAds ? "Yes" : "No") << "\n";
    }

    pauseScreen();
}

// ------------------------------------------------------------
// Feature 3: Netflix Timeline Quiz
// Ties to Part 1: tests milestones from the Innovation Life
// Cycle Poster (1997-2023) using verified historical facts.
// ------------------------------------------------------------
void netflixTimelineQuiz() {
    cout << "\n===== NETFLIX TIMELINE QUIZ =====\n";
    cout << "Test your knowledge of Netflix history (5 questions)\n";

    // Build quiz array manually - C++98 compatible
    const int NUM_Q = 5;
    QuizQuestion quiz[NUM_Q];

    quiz[0].question = "In which year was Netflix founded?";
    quiz[0].optionA = "A. 1995"; quiz[0].optionB = "B. 1997";
    quiz[0].optionC = "C. 1999"; quiz[0].optionD = "D. 2001";
    quiz[0].correctAnswer = 'B';
    quiz[0].explanation = "Netflix was founded in 1997 by Reed Hastings and Marc Randolph.";

    quiz[1].question = "When did Netflix launch its subscription model?";
    quiz[1].optionA = "A. 1998"; quiz[1].optionB = "B. 1999";
    quiz[1].optionC = "C. 2001"; quiz[1].optionD = "D. 2003";
    quiz[1].correctAnswer = 'B';
    quiz[1].explanation = "In 1999 Netflix introduced unlimited monthly DVD rentals with no late fees.";

    quiz[2].question = "When did Netflix launch its online streaming service?";
    quiz[2].optionA = "A. 2005"; quiz[2].optionB = "B. 2007";
    quiz[2].optionC = "C. 2009"; quiz[2].optionD = "D. 2011";
    quiz[2].correctAnswer = 'B';
    quiz[2].explanation = "The 2007 streaming launch was the core technological disruption event.";

    quiz[3].question = "When did Netflix release its first original series?";
    quiz[3].optionA = "A. 2011"; quiz[3].optionB = "B. 2012";
    quiz[3].optionC = "C. 2013"; quiz[3].optionD = "D. 2015";
    quiz[3].correctAnswer = 'C';
    quiz[3].explanation = "House of Cards (2013) marked Netflix's move into original content production.";

    quiz[4].question = "When did Netflix officially shut down its DVD-by-mail service?";
    quiz[4].optionA = "A. 2019"; quiz[4].optionB = "B. 2021";
    quiz[4].optionC = "C. 2022"; quiz[4].optionD = "D. 2023";
    quiz[4].correctAnswer = 'D';
    quiz[4].explanation = "Netflix ended its DVD service in 2023, completing its shift to digital.";

    int score = 0;
    for (int i = 0; i < NUM_Q; i++) {
        cout << "\nQuestion " << (i + 1) << ": " << quiz[i].question << "\n";
        cout << "  " << quiz[i].optionA << "\n";
        cout << "  " << quiz[i].optionB << "\n";
        cout << "  " << quiz[i].optionC << "\n";
        cout << "  " << quiz[i].optionD << "\n";
        cout << "Your answer (A/B/C/D): ";

        char answer;
        cin >> answer;
        clearInputBuffer();
        answer = (char)toupper(answer);

        // Retry on invalid input
        while (answer != 'A' && answer != 'B' && answer != 'C' && answer != 'D') {
            cout << "Invalid choice. Please enter A, B, C or D: ";
            cin >> answer;
            clearInputBuffer();
            answer = (char)toupper(answer);
        }

        if (answer == quiz[i].correctAnswer) {
            cout << "Correct! " << quiz[i].explanation << "\n";
            score++;
        } else {
            cout << "Wrong. The correct answer is " << quiz[i].correctAnswer << ".\n";
            cout << quiz[i].explanation << "\n";
        }
    }

    cout << "\n----- Quiz Result -----\n";
    cout << "Your score: " << score << " / " << NUM_Q << "\n";
    if (score == NUM_Q) {
        cout << "Excellent! You are a Netflix history expert.\n";
    } else if (score >= 3) {
        cout << "Good job! You know Netflix's key milestones.\n";
    } else {
        cout << "Try again after reviewing the innovation timeline.\n";
    }

    pauseScreen();
}

// ------------------------------------------------------------
// Feature 4: Disruption Stages Explorer
// Ties to Part 1: maps Christensen's 4 stages exactly as
// analysed in Part 1 Sections 8.1 to 8.6.
// ------------------------------------------------------------
void showDisruptionStages() {
    cout << "\n===== DISRUPTION STAGES EXPLORER =====\n";
    cout << "Christensen's Disruptive Innovation Model applied to Netflix.\n\n";
    cout << " 1. Stage 1: Market Entry (1997 - 1999)\n";
    cout << " 2. Stage 2: Technological Shift (2007)\n";
    cout << " 3. Stage 3: Value Expansion & Global Scaling (2013 - 2016)\n";
    cout << " 4. Stage 4: Complete Transformation (2023 - Present)\n";
    cout << " 5. Return to Main Menu\n";
    cout << "Which stage would you like to explore (1-5)? ";

    int stage = getMenuChoice(1, 5);

    if (stage == 5) return;

    cout << "\n----- Stage Description -----\n";
    switch (stage) {
        case 1:
            cout << "STAGE 1: MARKET ENTRY (1997 - 1999)\n\n";
            cout << "Netflix entered the market targeting low-end consumers\n";
            cout << "and non-consumers of DVD rental. Its online service with\n";
            cout << "no late fees offered a simpler alternative to Blockbuster.\n";
            cout << "In 1999 the subscription model increased convenience\n";
            cout << "and locked in early users at a flat monthly rate.\n";
            break;
        case 2:
            cout << "STAGE 2: TECHNOLOGICAL SHIFT (2007)\n\n";
            cout << "Netflix launched its streaming service in 2007. This was\n";
            cout << "the core disruption event - it removed the need for\n";
            cout << "physical media and allowed instant viewing on PCs,\n";
            cout << "smartphones and smart TVs. The emerging technology\n";
            cout << "trajectory began accelerating from this point.\n";
            break;
        case 3:
            cout << "STAGE 3: VALUE EXPANSION & GLOBAL SCALING (2013-2016)\n\n";
            cout << "In 2013 Netflix launched House of Cards, becoming both\n";
            cout << "a distributor and a content producer. By 2016 the service\n";
            cout << "was live in over 190 countries. This is the disruption\n";
            cout << "crossover period where Netflix's trajectory surpassed\n";
            cout << "traditional cable in convenience and global reach.\n";
            break;
        case 4:
            cout << "STAGE 4: COMPLETE TRANSFORMATION (2023 - Present)\n\n";
            cout << "Netflix shut down DVD-by-mail in 2023, completing its\n";
            cout << "shift to a fully digital platform. It also expanded into\n";
            cout << "mobile games (2021), Basic with Ads (2022), and live\n";
            cout << "sports (2025) - showing continued evolution well beyond\n";
            cout << "the original disruption of the DVD rental industry.\n";
            break;
    }

    pauseScreen();
}

// ------------------------------------------------------------
// Feature 5: About
// ------------------------------------------------------------
void aboutProgram() {
    cout << "\n===== ABOUT THIS PROGRAM =====\n";
    cout << "Course     : LDCW6123 - Fundamentals of Digital\n";
    cout << "             Competence for Programmer\n";
    cout << "Project    : Innovation Technology Life Cycle - Part 2\n";
    cout << "Trimester  : 2610\n";
    cout << "Topic      : Netflix as a Disruptive Innovation\n";
    cout << "Model used : Clayton Christensen's Disruptive Innovation\n\n";
    cout << "Each feature in this program directly connects to a\n";
    cout << "milestone or concept from the Part 1 poster and report.\n";

    pauseScreen();
}
