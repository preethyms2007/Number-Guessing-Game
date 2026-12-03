File name : NumberGuessingGame.cpp


Code


#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;


int main()
{
    int number, guess;
    int attempts = 0;


    srand(time(0));
    number = rand() % 100 + 1;


    cout << "===== NUMBER GUESSING GAME =====" << endl;
    cout << "Guess a number between 1 and 100." << endl;


    while (true)
    {
        cout << "\nEnter your guess: ";
        cin >> guess;


        attempts++;


        if (guess > number)
        {
            cout << "Too High! Try again." << endl;
        }
        else if (guess < number)
        {
            cout << "Too Low! Try again." << endl;
        }
        else
        {
            cout << "\nCongratulations! You guessed the correct number!" << endl;
            cout << "The number was: " << number << endl;
            cout << "Total attempts: " << attempts << endl;
            break;
        }
    }


    return 0;
}