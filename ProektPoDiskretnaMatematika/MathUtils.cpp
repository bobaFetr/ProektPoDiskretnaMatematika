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
    cout << "The sum is " << sum << endl;
    return 0;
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
    for (int i = a-1; i > 0; i--)
    {
        if (a % i == 0)
        {
            counterA++;
        }
    }

    for (int i = b-1; i > 0; i--)
    {
        if (b % i == 0)
        {
            //cout << i << endl;
            counterB++;
        }
    }
    cout << counterA << endl;
    cout << counterB << endl;
    

    int indexA = 0;
    int indexB = 0;

    int* ArrayA = new int[counterA]();//kato dinamichen masiv
    int* ArrayB = new int [counterB];

    int* Sechenie = new int[counterA + counterB];
    //Do tuk raboti///////////////////////////////////////////////////////
    

    for (int i = a-1; i > 0; i--)
    {
        //cout << i << " " << ArrayA[i] << endl;
        if (a % i == 0)
        {
            ArrayA[indexA] =  i;
            indexA++;
        }
    }

    /*for(int i = 0; i < indexA; i++)
    {
        cout << i << " " <<  ArrayA[i] << endl;
    }*/

    //cout << " " << endl;

    for (int i = b-1; i > 0; i--)
    {
        if (b % i == 0)
        {
            ArrayB[indexB] = i;
            indexB++;
        }
    }

    /*for (int i = 0; i < indexB; i++)
    {
        cout << i << " " << ArrayB[i] << endl;
    }*/

    ////проверяваме дали масивите са множества..
    //for (int i = 0; i <= counterA + counterB; i++) {
    //    if (ArrayA[i] == ArrayB[i]) {//still not optimized
    //        //return false;//broqcha se vurti(kolko povtoreniq). posle ot masiva izvajdame stojnostta na broqcha
    //        cout << "Yes" << "ArrayA[i]=" << ArrayA[i] << " " << "ArrayB[i]=" << ArrayB[i] << endl;
    //        Sechenie = Sechenie + ArrayA[i] + ArrayB[i];
    //    }
    //}

    cout << " " << endl;
    for (int i = 0; i <= indexA + indexB; i++)
    {
        if (ArrayA[i] == ArrayB[i])
        {
            cout << i << endl;
        }
        //cout << i << " .. "  << endl;
    }


    ////cikul za obedinenie
    delete[] ArrayA;
    delete[] ArrayB;
    delete[] Sechenie;
    return 0;
}




int Function5(int a)
{
    int sum = 0;
    for (int i = a - 1; i > 0; i--)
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
        cout << "The number is perfetc" << endl;
        return 0;
    }
    else
    {
        //cout << sum << endl;
        cout << "The number is not perfect" << endl;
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
    for ()
    {
        // a + 1
        //2 kolko se sudurja v rezultata ot a + 1
        //uvelichavame stepenta s 1.
        //povdigame 2 na stepenta
        //izvajdame 1 i printirame normalnoto chislo i M chisloto
        //izvajdame 1 i printirame normalnoto chislo i M chisloto
        //dokato ne stignem do chisloto b, koeto sme zadali

    }
    //cout << "The number is:" << "M" << counter << endl;
    return 0;
}