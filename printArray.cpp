using namespace std;
#include <iostream>
#include "arrayFuncs.h"
extern "C" __declspec(dllexport)
void vivod1(int A[35])
{
    for (int i = 0; i <= 34; i++)
    {
        cout << A[i] << ' ';

    }
    cout << endl;
}