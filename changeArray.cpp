#include "arrayFuncs.h"
#include <iostream>
using namespace std;
extern "C" __declspec(dllexport)

void obrabotka1(int A[35])
{
    int o = 0;
    for (int i = 0; i <= 34; i++)
    {
        if (A[i] % 3 == 0)
        {
            if (A[i] % 5 != 0)
            {
                o++;
            }
        }

    }

    cout << o << endl;
}