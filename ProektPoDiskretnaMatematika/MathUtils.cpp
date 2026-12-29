#include "Header.h"
#include <iostream>
#include <algorithm>
using namespace std;

long long Function1(long long a)
{
    long long sum = 0;
    for (long long i = a - 1; i > 0; i--)
    {
        if (a % i == 0)
        {
            cout << i << endl;
            sum = sum + i;
        }
    }
    cout << "The sum is " << sum << endl;
    return 0;
}// raboti, no e baven... s chisloto 2 305 843 008 139 952 128 e smurt...

long long  Function2(long long a)
{
    for (long long i = a - 1; i > 0; i--)
    {
        if (a % i == 0)
        {
            cout << i << endl;
        }
    }
    return 0;
}// raboti, no e baven... s chisloto 2 305 843 008 139 952 128 e smurt...

long long f3(long  long a, long long b, long long arr[])
{
    long long limit = min(a, b);
    long long c = 0;

    for (long long i = 1; i <= limit; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            arr[c] = i;
            c++;
        }
    }

    return c;
}//Работи, но не са тествани всички сценарии

bool pr(long long a)
{
    bool b = true;
    for (long long i = 2;i < a;i++)
    {
        if (a % i == 0)
        {
            b = false;
            break;
        }
    }
    return b;
}

long long f4(long  long a, long long b, long long arr[])
{
    long long limit = min(a, b);
    long long c = 0;
    for (long long i = 2;i <= limit;i++)
    {
        if (a % i == 0 && b % i == 0 && pr(i))
        {
            arr[c] = i;
            c++;
        }
    }
    return c;
}//this algorithm works


long long Function5(long long a)
{
    long long sum = 0;
    for (long long i = a - 1; i > 0; i--)
    {
        //cout << "1. " << i << endl;
        if (a % i == 0)
        {
            //cout << " " << endl;
            //cout <<"2. "<< i << endl;
            sum = sum + i;
        }
    }
    //cout << "The sum is " << sum << endl;
    if (a == sum)
    {
        //cout << sum << endl;
        cout << "The number " << a << " is perfetc" << endl;
        cout << sum;
        return 0;
    }
    else
    {
        //cout << sum << endl;
        cout << "The number " << a << " is not perfect" << endl;
        cout << sum;
        return 0;
    }
}




//Мерсенови числа
long long Function1BuiltForTesting(long long a) {//FOR NUMBER BIGGER THAN 2 147 483 647 THE INT TYPE IS NOT APPROPRIATE
    long long numberForCheck = a+1;// for very long numbers this algorithm is not good
    long long counter = 0;
    long long res = 0;
    for (long long i = numberForCheck; i > 1; i--)
    {
        //cout << i << endl;
        if (numberForCheck % i == 0)
        {
            //cout << "numberForCheck is: " << numberForCheck << " i is: " << i << endl;
            counter++;
            /*res = numberForCheck % i;
            cout << i << endl;
            counter++;

            numberForCheck = i;
            i = res;*/
            cout << i << endl;
        }
    }

    cout << "The number is:" << "M" << counter << endl;
    return 0;
}

long long Function6(long long a, long long b)
{
    long long numberForCheck = a + 1;// for very long numbers this algorithm is not good
    long long counter = 0;
    long long res = 0;
    //for (long long i = numberForCheck; i > 1; i--)
    //{
    //    //cout << i << endl;
    //    if (numberForCheck % i == 0)
    //    {
    //        //cout << "numberForCheck is: " << numberForCheck << " i is: " << i << endl;
    //        
    //        counter++;
    //        cout << i << endl;
    //    }
    //}
    //for ()
    //{
    //    // a + 1
    //    //2 kolko se sudurja v rezultata ot a + 1
    //    //uvelichavame stepenta s 1.
    //    //povdigame 2 na stepenta
    //    //izvajdame 1 i printirame normalnoto chislo i M chisloto
    //    //izvajdame 1 i printirame normalnoto chislo i M chisloto
    //    //dokato ne stignem do chisloto b, koeto sme zadali

    //}
    //cout << "The number is:" << "M" << counter << endl;
    return 0;
}