#include <iostream>
#include <ctime>
#include <cstdlib>

int main() {
    std::cout << "--------- Random Number Generator ---------\n";

    bool playAgain = true;

    srand(time(NULL)); //this one is the basis to setting a random number here. It uses time, I think
    do {
        int dice;

        std::cout<<"Enter the number of dice you want to roll:  \n";
        //std::cin>>dice;  //not needed with the check below

        if (!(std::cin >> dice) || dice < 1) {
            std::cerr << "Please enter a positive number.\n";
            return 1;
        }

        int count = 0;

        for (int i=1; i <= dice; i++) {
            int num = (rand() % 6) + 1; 
            /*rand() generates a number between 0 and 32,627 or something
            and to limit a range, divide with that range and get the remainder.
            Add 1 to make 0 -> 1 and 5 -> 6 in this case.
            */
            std::cout<< "You rolled a " << num << '\n';
            count += num;
        }
        char choice;

        std::cout<< "Your total roll value is "<< count << '\n';
        std::cout<< "Do you want to play again? {y or n}:  \n";
        if (!(std::cin >> choice)) {
            return 1;
        }

        playAgain = choice != 'N' && choice != 'n';

    } while (playAgain);

    std::cout<<"Thanks for playing. Feel free to ROLL around again :)\n";
    return 0;
}
