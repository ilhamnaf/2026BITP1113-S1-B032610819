#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int number1, number2, userAnswer, actualAnswer;
    char choice;

    srand(time(0));

    do {
        number1 = rand() % 10 + 1;
        number2 = rand() % 10 + 1;

        cout << "What is the answer of " << number1 << " X " << number2 << "?: ";
        cin >> userAnswer;

        actualAnswer = number1 * number2;
        if (userAnswer == actualAnswer) {
            cout << "Congratulation\n";
        } else {
            cout << "The correct answer is " << actualAnswer << "\n";
        }

        cout << "Do you want to continue? (Y/N): ";
        cin >> choice;

    } while (choice == 'Y' || choice == 'y');

    return 0;
}