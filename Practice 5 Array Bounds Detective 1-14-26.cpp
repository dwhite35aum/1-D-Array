#include <iostream>

using namespace std;

int main()
{
    cout << "Array Bound Detective" << endl << endl;

    const int size = 5;
    int arr[size];

    for (int index = 0; index < size; index++)
    {
        cin >> arr[index];
    }

    cout << "Fixed loop";

    return 0;
}
