#include <iostream>
#include <cstdlib>
#include <ctime>
#include <string>

using namespace std;

int main() {
    srand(time(0));

    string choices[] = {"Rock", "Paper", "Scissors"};
    int playerScore = 0, computerScore = 0;
    char playAgain;

    cout << "===== ROCK PAPER SCISSORS =====\n";

    do {
        int playerChoice;

        cout << "\n1. Rock\n2. Paper\n3. Scissors\n";
        cout << "Enter your choice (1-3): ";

        while (!(cin >> playerChoice) || playerChoice < 1 || playerChoice > 3) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Invalid input. Enter a number between 1 and 3: ";
        }

        int computerChoice = rand() % 3 + 1;

        cout << "\nYou chose: " << choices[playerChoice - 1] << endl;
        cout << "Computer chose: " << choices[computerChoice - 1] << endl;

        if (playerChoice == computerChoice) {
            cout << "Result: It's a tie!\n";
        }
        else if (
            (playerChoice == 1 && computerChoice == 3) ||
            (playerChoice == 2 && computerChoice == 1) ||
            (playerChoice == 3 && computerChoice == 2)
        ) {
            cout << "Result: You win this round!\n";
            playerScore++;
        }
        else {
            cout << "Result: Computer wins this round!\n";
            computerScore++;
        }

        cout << "\nScoreboard\n";
        cout << "You: " << playerScore
             << " | Computer: " << computerScore << endl;

        cout << "\nPlay again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "\n===== FINAL SCORE =====\n";
    cout << "You: " << playerScore
         << " | Computer: " << computerScore << endl;

    if (playerScore > computerScore)
        cout << "Overall Winner: You!\n";
    else if (computerScore > playerScore)
        cout << "Overall Winner: Computer!\n";
    else
        cout << "Overall Result: Tie!\n";

    cout << "Thanks for playing!\n";

    return 0;
}