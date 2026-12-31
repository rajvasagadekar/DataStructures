#include <iostream>
using namespace std;

int main()
{
    int marks[5];

    cout << "Enter marks of 5 subjects:" << endl;

    for(int i = 0; i < 5; i++)
    {
        cin >> marks[i];
    }

    cout << "Marks of the student are:" << endl;

    for(int i = 0; i < 5; i++)
    {
        cout << "Subject " << i+1 << ": " << marks[i] << endl;
    }

    return 0;
}
