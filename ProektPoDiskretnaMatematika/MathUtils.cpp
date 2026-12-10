#include "Header.h"
#include <iostream>
using namespace std;
int Function1(int a)
{
    /*int n = 0;
    cin >> n;*/
    int sum = 0;
    for (int i = a - 1; i > 0; i--)
    {
        if (a % i == 0)
        {
            cout << i << endl;
            sum = sum + i;
        }
    }

    if (a == sum)
    {
        cout << sum << endl;
        cout << "The number is perfetc" << endl;
        return 0;
    }
    else
    {
        cout << sum << endl;
        cout << "no" << endl;
        return 0;
    }
}

int Function2(int a)
{
    for (int i = a - 1; i > 0; i--)
    {
        if (a % i == 0)
        {
            cout << i << endl;
        }
    }
    return 0;
}

int Function3(int a, int b)
{
    int counterA = 0;
    int counterB = 0;
    for (int i = a; i > 0; i--)
    {
        if (a % i == 0)
        {
            counterA++;
        }
    }

    for (int i = b; i > 0; i--)
    {
        if (b % i == 0)
        {
            counterB++;
        }
    }
    
    //int* ArrayA = new int[counterA];//kato dinamichen masiv
    //int* ArrayB = new int [counterB];

    //int* Sechenie = new int[counterA + counterB];
    //for (int i = a; i > 0; i--)
    //{
    //    if (a % i == 0)
    //    {
    //        ArrayA[i] = i;
    //    }
    //}

    //for (int i = b; i > 0; i--)
    //{
    //    if (b % i == 0)
    //    {
    //        ArrayB[i] = i;
    //    }
    //}

    ////проверяваме дали масивите са множества..
    //for (int i = 0; i <= counterA + counterB; i++) {
    //    if (ArrayA[i] == ArrayB[i]) {//still not optimized
    //        //return false;//broqcha se vurti(kolko povtoreniq). posle ot masiva izvajdame stojnostta na broqcha
    //        cout << "Yes" << "ArrayA[i]=" << ArrayA[i] << " " << "ArrayB[i]=" << ArrayB[i] << endl;
    //        Sechenie = Sechenie + ArrayA[i] + ArrayB[i];
    //    }
    //}

    //for (int i = 0; i <= counterA + counterB; i++)
    //{
    //    cout << i << " .. "  << endl;
    //}


    ////cikul za obedinenie
    //delete[] ArrayA;
    //delete[] ArrayB;
    //delete[] Sechenie;
    return 0;
}