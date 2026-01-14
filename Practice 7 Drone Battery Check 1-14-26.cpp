#include <iostream>

using namespace std;

int main()
{
    cout << "Drone Battery Check" << endl << endl;

    const int size = 5;
    int battery[size];

    cout << "Battery Inputs: " << endl;
    for (int index = 0; index < size; index++)
    {
        cin >> battery[index];
    }

    cout << "Battery: ";
    for (int index = 0; index < size; index++)
    {
        cout << battery[index] << " ";
    }
    cout << endl;
    int count = 0;
    cout << "Low Readings(<20%): ";
    for (int index = 0; index < size; index++)
    {
        if (battery[index] < 20)
        {
            count = count + 1;
        }
    }
    cout << count;
    return 0;
}