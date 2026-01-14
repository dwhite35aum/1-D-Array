#include <iostream>

using namespace std;

int main()
{
    cout << "Road Trip Fuel Costs" << endl << endl;
    
    const int size = 5;
    int cost[size];

    cout << "Enter Fuel Costs: " << endl;
    for (int index = 0; index < size; index++)
    {
        cin >> cost[index];
    }

    cout << "Costs: ";
    for (int index = 0; index < size; index++)
    {
        cout << cost[index] << " ";
    }
    cout << endl;

    int max_cost = cost[0];
    for (int index = 0; index < size; index++)
    {
        if (cost[index] > max_cost)
        {
            max_cost = cost[index];
        }
    }
    cout << "Highest Costs: " << max_cost << endl;
}