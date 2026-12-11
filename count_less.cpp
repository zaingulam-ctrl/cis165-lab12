/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main()
{
    const int SIZE = 10;
    int numbers[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int index = 0; index < SIZE; index++)
    {
        numbers[index] = rand() % 100 + 1;
    }

    int target;
    cout << "Enter an integer target: ";
    cin >> target;

    int count = 0;
    for (int index = 0; index < SIZE; index++)
    {
        if (numbers[index] < target)
        {
            count++;
        }
    }

    cout << "Array: ";
    for (int index = 0; index < SIZE; index++)
    {
        cout << numbers[index] << " ";
    }
    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Values less than target: " << count << endl;

    return 0;
}