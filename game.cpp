#include <iostream>     
#include <cstdlib>      
#include <ctime>        
using namespace std;

class RPSGame {
public:
    string playerName;
    int rounds;

    void displayMenu() {
        cout << "\n====== ROCK PAPER SCISSORS GAME ======" << endl;
        cout << "1. Rock" << endl;
        cout << "2. Paper" << endl;
        cout << "3. Scissors" << endl;
        cout << "======================================" << endl;
    }

    void getPlayerDetails() {
        cout << "Enter your name: ";
        cin >> playerName;
        cout << "Enter number of rounds to play: ";
        cin >> rounds;
    }

    void playGame() {
        int playerChoice, computerChoice;
        int playerScore = 0, computerScore = 0;

        srand(time(0)); 
        for (int round = 1; round <= rounds; round++) {
            cout << "\nThis is Round " << round << endl;
            displayMenu();

            cout << playerName << ", enter your choice (1-3): ";
            cin >> playerChoice;


            computerChoice = (rand() % 3) + 1;


            cout << "Computer chose: ";
            switch (computerChoice) {
                case 1: cout << "Rock"; break;
                case 2: cout << "Paper"; break;
                case 3: cout << "Scissors"; break;
            }
            cout << endl;

            if (playerChoice == computerChoice) {
                cout << "Result: It's a Tie!" << endl;
            } 
            else if ((playerChoice == 1 && computerChoice == 3) ||
                     (playerChoice == 2 && computerChoice == 1) ||
                     (playerChoice == 3 && computerChoice == 2)) {
                cout << "Result: " << playerName << " wins this round!" << endl;
                playerScore++;
            } 
            else {
                cout << "Result: Computer wins this round!" << endl;
                computerScore++;
            }
        }

        cout << "\n========== GAME OVER ==========" << endl;
        cout << "Final Score:" << endl;
        cout << playerName << ": " << playerScore << endl;
        cout << "Computer: " << computerScore << endl;

        if (playerScore > computerScore)
            cout << "Congratulations " << playerName << "! You won the game!" << endl;
        else if (playerScore < computerScore)
            cout << "Computer wins the game! Better luck next time!" << endl;
        else
            cout << "It's a Tie Game!" << endl;
    }
};

int main() {
    RPSGame game;      
    game.getPlayerDetails();
    game.playGame();         
    return 0;
}
