#include "matrixFuncs.h"
#include <iostream>
using namespace std;
extern "C" __declspec(dllexport)
void obrabotka2(int D[5][7])
{
    int k = 0;
    for (int i = 0; i <= 4; i++)
    {
        for (int n = 0; n <= 6; n++)
        {
            if (D[i][n] % 3 == 0)
            {
                if (D[i][n] % 5 != 0)
                {
                    k++;
                }
            }
        }
    }

    cout << k << endl;
}