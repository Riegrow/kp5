#include <cstdlib>
#include <ctime>
#include "matrixFuncs.h"

extern "C" __declspec(dllexport)
void matrica(int D[5][7])
{
    for (int i = 0; i <= 4; i++)
    {
        for (int n = 0; n <= 6; n++)
        {
            D[i][n] = rand() % 101 - 50;
        }
    }
}