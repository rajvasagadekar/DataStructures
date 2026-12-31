#include <iostream>
using namespace std;

int main()
{
    int a[4], sum = 0;
    float avg;

    cout << "Enter 5 elements: ";

    for(int i = 0; i < 4; i++)
    {
        cin >> a[i];
    }

    for(int i = 0; i < 4; i++)
    {
        sum = sum + a[i];
    }

    avg = sum / 4.0;

    cout << "Sum = " << sum << endl;
    cout << "Average = " << avg << endl;

    return 0;
}
