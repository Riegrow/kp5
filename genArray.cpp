#include <cstdlib>
#include <ctime>
#include "arrayFuncs.h"
extern "C" __declspec(dllexport)
void massiv(int A[35])
{
    for (int i = 0; i <= 34; i++)
    {
        int a = rand() % 101 - 50;
        A[i] = a;
    }
}