#include "Header.h"
int Function1(int a)
{
    /*int n = 0;
    cin >> n;*/
    int sum = 0;
    for (int i = a - 1; i > 0; i--)
    {
        if (a % i == 0)
        {
            //cout << i << endl;
            sum = sum + i;
        }
    }

    if (a == sum)
    {
        cout << sum << endl;
        cout << "The number is perfetc" << endl;
    }
    else
    {
        cout << sum << endl;
        cout << "no" << endl;
    }
}