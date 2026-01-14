#include <iostream>

using namespace std;

int main()
{
    cout << "Cinema Seat Booking" << endl << endl;

    const int size = 5;
    int seats[size];

    cout << "Enter the seats: " << endl;
    for (int index = 0; index < size; index++)
    {
        cin >> seats[index];
    }

    cout << "Enter the new second seat value to be updated: " << endl;
    int second_seat;
    cin >> second_seat;
    seats[1] = second_seat;
    
    cout << endl;

    cout << "Updates Seats: " << endl;
    for (int index = 0; index < size; index++)
    {
        cout << seats[index] << " ";
    }
    return 0;
}