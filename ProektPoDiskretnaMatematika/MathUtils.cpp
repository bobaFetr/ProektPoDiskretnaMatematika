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
}//this algorithm works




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

long long IfANUmberISMresen(long long input)
{
    long long numberForCheck = input + 1;// for very long numbers this algorithm is not good
    long long counter = 0;
    long long res = 0;
    long long i = numberForCheck;
    while (i != 0 && numberForCheck % 2 == 0)
    {
        
        res = numberForCheck / 2;
        //cout << i << endl;
        counter++;
        numberForCheck = res;
        i--;
        cout << counter << " " << numberForCheck << " ......" << endl;
    }

    cout << "The number is:" << "M" << counter << endl;
    return 0;
}//this works

long long Function6(long long a, long long b)
{
    //1. Проверяваме дали а е мерсеново число. Ако не е трябва да получим първото мерсеново число след въведенето
    //2. Започваме да увеличаваме степента
    //3. След всяко увеличаване на степента  изваждаме от резултата 1  и печатаме съответното Мерсеново число.
    //4. Всеки път трябва да проверяваме дали всяко ново Мерсеново число е границата на диапазона.
    //Ако бъде открито то се отпечатва и програмата приключва
    long long numberForCheck = a + 1;// for very long numbers this algorithm is not good
    long long counter = 0;
    long long res = 0;
    return 0;
}

long long function7(long long a)
{
    //Почти, като функция 6 само, въвеждаме число н(Например 5) и функцията трябва да върне първите 5 
    //мерсенови числа
}

long long function8(long long a)
{
    //Функция 7 само, че проверяваме дали числата са прости
}

long long function9(long long a)
{
    //funkciq 8 samo deto tuk zapazvame purvite n na broj prosti mersenovi chisla v masiv(dinamichen masiv)
}