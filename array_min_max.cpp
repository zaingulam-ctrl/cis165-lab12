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
    const int SIZE = 5;
    int values[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int index = 0; index < SIZE; index++)
    {
        values[index] = rand() % 100 + 1;
    }

    int smallest = values[0];
    int largest = values[0];

    for (int index = 1; index < SIZE; index++)
    {
        if (values[index] < smallest)
        {
            smallest = values[index];
        }
        if (values[index] > largest)
        {
            largest = values[index];
        }
    }

    cout << "Array: ";
    for (int index = 0; index < SIZE; index++)
    {
        cout << values[index] << " ";
    }
    cout << endl;
    cout << "Smallest: " << smallest << endl;
    cout << "Largest: " << largest << endl;

    return 0;
}