#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    const int dailyLimit = 90;
    const int categoryCount = 4;

    string categories[categoryCount] = {
        "Challenge", "Creative", "Movement", "Explore"
    };

    int totalRatings[categoryCount] = {0, 0, 0, 0};
    int ratingCounts[categoryCount] = {0, 0, 0, 0};
    int totalPoints = 0;

    // Load previous ratings from a file
    ifstream inputFile("preferences.txt");

    if (inputFile.is_open()) {
        for (int i = 0; i < categoryCount; i++) {
            inputFile >> totalRatings[i] >> ratingCounts[i];
        }
        inputFile.close();
        ifstream pointsInput("points.txt");

if (pointsInput.is_open()) {
    pointsInput >> totalPoints;
    pointsInput.close();
}
    }

    int screenTime;
    int choice;
    int completed;
    int rating;
    int balanceScore;
    
    cout << fixed << setprecision(1);
    cout << "\n============================================\n";
    cout << fixed << setprecision(1);
    cout << "      BEYONDSCREEN - DAILY BALANCE\n";
    cout << "============================================\n";

    // Show the category with the best past rating
    int bestCategory = -1;
    double bestAverage = 0;

    for (int i = 0; i < categoryCount; i++) {
        if (ratingCounts[i] > 0) {
            double average = (double)totalRatings[i] / ratingCounts[i];

            if (average > bestAverage) {
                bestAverage = average;
                bestCategory = i;
            }
        }
    }

    if (bestCategory != -1) if (bestCategory != -1) {
    cout << "Personalized starting suggestion: Try a "
         << categories[bestCategory]
         << " activity today.\n";
    cout << "Why? It has your highest historical rating.\n";
}{
        cout << "\nPersonalized insight: You enjoy "
             << categories[bestCategory]
             << " activities most (average rating: "
             << bestAverage << "/5).\n";
    }
    cout << "\n-------------- PREFERENCE DASHBOARD --------------\n";

for (int i = 0; i < categoryCount; i++) {
    cout << categories[i] << ": ";

    if (ratingCounts[i] == 0) {
        cout << "No feedback yet\n";
    } else {
        double average = (double)totalRatings[i] / ratingCounts[i];
        cout << average << "/5 average rating\n";
    }
}

cout << "--------------------------------------------------\n";

    cout << "\nEnter screen time in minutes: ";
    cin >> screenTime;

    balanceScore = 100 - (screenTime - dailyLimit) / 2;

    if (screenTime <= dailyLimit) {
        balanceScore = 100;
    }

    if (balanceScore < 0) {
        balanceScore = 0;
    }

    if (screenTime <= dailyLimit) {
        cout << "\nGreat job! Your screen time is within today's limit.\n";
        cout << "Digital Habit Score: " << balanceScore << "/100\n";
        return 0;
    }

    cout << "\nYou have crossed today's " << dailyLimit << "-minute limit.\n";
    cout << "Let us choose a real-world break.\n";

    cout << "\nWhat are you in the mood for?\n";
    cout << "1. Challenge me\n";
    cout << "2. Let me create\n";
    cout << "3. Let me move\n";
    cout << "4. Tell me something interesting\n";
    cout << "\nEnter your choice (1-4): ";
    cin >> choice;

    if (choice < 1 || choice > 4) {
        cout << "\nInvalid choice. Please restart and select 1 to 4.\n";
        return 0;
    }

    cout << "\n--------------------------------------------\n";

    if (choice == 1) {
        cout << "Recommended: Solve a 10-minute logic puzzle.\n";
    } else if (choice == 2) {
        cout << "Recommended: Draw your favourite character.\n";
    } else if (choice == 3) {
        cout << "Recommended: Take a 10-minute walk or stretch.\n";
    } else {
        cout << "Recommended: Read a short story or fun fact.\n";
    }

    cout << "Why this? ";

    if (ratingCounts[choice - 1] > 0) {
        double previousAverage =
            (double)totalRatings[choice - 1] / ratingCounts[choice - 1];

        cout << "You previously rated " << categories[choice - 1]
             << " activities " << previousAverage << "/5.\n";
    } else {
        cout << "It matches the mood you selected.\n";
    }

    cout << "\nDid you complete this activity?\n";
    cout << "1. Yes\n";
    cout << "2. Not yet\n";
    cout << "Enter your choice: ";
    cin >> completed;

    if (completed == 1) {
        cout << "\nWonderful! You earned +10 BeyondPoints.\n";
        cout << "Badge progress updated for " << categories[choice - 1] << ".\n";
        totalPoints += 10;

ofstream pointsOutput("points.txt");
pointsOutput << totalPoints;
pointsOutput.close();

cout << "Total BeyondPoints: " << totalPoints << "\n";
if (totalPoints >= 50) {
    cout << "Achievement unlocked: Balance Champion!\n";
} else if (totalPoints >= 20) {
    cout << "Achievement unlocked: Rising Star!\n";
} else {
    cout << "Next achievement: Rising Star at 20 points.\n";
}

        cout << "\nHow much did you enjoy this activity? (1 to 5): ";
        cin >> rating;

        if (rating >= 1 && rating <= 5) {
            totalRatings[choice - 1] += rating;
            ratingCounts[choice - 1]++;

            ofstream outputFile("preferences.txt");

            for (int i = 0; i < categoryCount; i++) {
                outputFile << totalRatings[i] << " "
                           << ratingCounts[i] << "\n";
            }

            outputFile.close();

            cout << "Feedback saved. Future suggestions will learn from it.\n";
        } else {
            cout << "Invalid rating. Feedback was not saved.\n";
        }
    } else if (completed == 2) {
        cout << "\nThat is okay. You can try this activity later.\n";
    } else {
        cout << "\nInvalid choice.\n";
    }

    cout << "\nDigital Habit Score: " << balanceScore << "/100\n";
    cout << "This score represents daily balance, not good or bad behaviour.\n";
    cout << "--------------------------------------------\n";
    int weeklyScores[7] = {72, 80, 65, 88, 76, 91, 84};
string days[7] = {"Mon", "Tue", "Wed", "Thu", "Fri", "Sat", "Sun"};

cout << "\n------ WEEKLY BALANCE REPORT (DEMO DATA) ------\n";

for (int i = 0; i < 7; i++) {
    cout << days[i] << "  ";

    int bars = weeklyScores[i] / 5;

    for (int j = 0; j < bars; j++) {
        cout << "#";
    }

    cout << " " << weeklyScores[i] << "/100\n";
}

cout << "------------------------------------------------\n";

    return 0;
}
