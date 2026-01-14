#include <iostream>

using namespace std;

int main()
{
    cout << "Step Tracker" << endl << endl;

    const int size = 5;
    int step[size];

    cout << "Enter the step counts:" << endl;
    for (int index = 0; index < size; index++)
    {
        cin >> step[index];
    }

    cout << "Steps: ";
    for (int index = 0; index < size; index++)
    {
        cout << step[index] << " ";
    }
    cout << endl;

    int total = 0;
    cout << "Totals: ";
    for (int index = 0; index < size; index++)
    {
        
        total += step[index];

        
    }
    cout << total;
    return 0;
}