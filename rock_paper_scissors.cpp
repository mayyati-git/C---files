// rock paper scissors
#include <iostream>
#include <random>
using namespace std;

int main() {
    random_device rd;
    mt19937 gen(rd());
    uniform_int_distribution<> dist(1, 3);  // 1 = rock, 2 = paper, 3 = scissors

    // outer loop to ask if player wanna play again
    while (true) {
        int playerScore = 0, compScore = 0, winningScore = 5, playerChoice, compChoice;
        // inner loop to track the scores in a single game
        while (playerScore < winningScore && compScore < winningScore) {
            compChoice = dist(gen);
            cout<<"Enter 1 for 'rock', 2 for 'paper', or 3 for 'scissors'"<<endl;
            cin>>playerChoice;
            if ((playerChoice != 1) && (playerChoice != 2) && (playerChoice != 3)) {
                cout<<"Invalid input. Try again."<<endl;
                continue;
            }
            else if (playerChoice == compChoice) {
                switch (playerChoice) {
                    case 1: cout<<"Player: Rock | Computer: Rock"<<endl; break;
                    case 2: cout<<"Player: Paper | Computer: Paper"<<endl; break;
                    case 3: cout<<"Player: Scissors | Computer: Scissors"<<endl; break;
                }
                cout<<"It's a draw."<<endl;
            }
            else if ((playerChoice == 1 && compChoice == 3) || (playerChoice == 2 && compChoice == 1)  || (playerChoice == 3 && compChoice == 2)) 
            {   
                switch (playerChoice) {
                    case 1: cout<<"Player: Rock | Computer: Scissors"<<endl; break;
                    case 2: cout<<"Player: Paper | Computer: Rock"<<endl; break;
                    case 3: cout<<"Player: Scissors | Computer: Paper"<<endl; break;
                }
                cout<<"Player wins this round."<<endl;
                playerScore++;
            }
            else {
                switch (playerChoice) {
                    case 1: cout<<"Player: Rock | Computer: Paper"<<endl; break;
                    case 2: cout<<"Player: Paper | Computer: Scissors"<<endl; break;
                    case 3: cout<<"Player: Scissors | Computer: Rock"<<endl; break;
                }
                cout<<"Computer wins this round."<<endl;
                compScore++;
            };
        } // end of inner loop
        cout<<"\nPlayer: "<<playerScore<<" || "<<"Computer: "<<compScore<<endl;
        if (playerScore > compScore) {
            cout<<"Player wins this game. Congratulations!"<<endl;
        } else cout<<"You lost..."<<endl;

        char playAgain;
        while (true) {
            cout<<"Do you want to play again? (y or n):  ";
            cin>>playAgain;
            if (playAgain == 'y' || playAgain == 'Y' || playAgain == 'n' || playAgain == 'N') break;
        }
        if (playAgain == 'n' || playAgain == 'N') break;
    } // end of outer loop. No more games
    cout<<"\nThanks for playing. See you next time!";
    return 0;
}