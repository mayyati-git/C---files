#include <iostream>
#include <random>
using namespace std;

int main() 
{
    while (true) 
    {
        int low, high;
        cout<<"Enter lower bound:  ";
        cin>>low;
        cout<<"Enter upper bound:  ";
        cin>>high;
        random_device rd;
        mt19937 gen(rd());
        uniform_int_distribution<> dist(low, high);

        int range, max_guess;
        range = high - low;
        if (range <= 10) {max_guess = 3;}
        else if (range <= 50) {max_guess = 7;}
        else if (range <= 100) {max_guess = 12;}
        else {max_guess = 20;}

        int guess_count = 0, user_guess, rand_num;
        rand_num = dist(gen);
        while (guess_count < max_guess) {
            cout<<"\nGuess a number between "<< low << " and " << high << " (inclusive):  ";
            cin>>user_guess;

            if (user_guess < low || user_guess > high) {
                cout<<"Enter a number within range and try again."<<endl;
                continue;
            } else if (user_guess < rand_num) {
                cout<<"You need to guess higher."<<endl;
                guess_count++;
                cout<<"You have "<<max_guess - guess_count<< " guesses left."<<endl;
            }
            else if (user_guess > rand_num) {
                cout<<"You need to guess lower."<<endl;
                guess_count++;
                cout<<"You have "<<max_guess - guess_count<< " guesses left."<<endl;
            }
            else {  // correct guess
                guess_count++;
                cout<<"Congratulations! You got it right in "<< guess_count << " tries!"<<endl;
                break;
            }
        }
        if (guess_count == max_guess && user_guess != rand_num)
            cout<<"Game over! The number was "<<rand_num<<"..."<<endl;

        char playAgain;
        while (true) {
            cout<<"Do you want to play again? (y or n):  ";
            cin>>playAgain;
            if (playAgain == 'y' || playAgain == 'Y' || playAgain == 'n' || playAgain == 'N') break;
        }
        if (playAgain == 'n' || playAgain == 'N') break;
    }
    cout<<"\nThanks for playing. Have a nice day!";
    return 0;
}