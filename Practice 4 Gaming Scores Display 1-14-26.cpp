#include <iostream>

using namespace std;

int main()
{
    cout << "Gaming Scores Display\n\n";

    const int size = 5;
    int score[size];

    
    for (int index = 0; index < size; index++)
    {
        cout << "Enter Scores: ";
        cin >> score[index];
    }

    cout << "Scores: ";
    for (int index = 0; index < size; index++)
    {

        cout << score[index] << " ";
    }
    return 0;
}