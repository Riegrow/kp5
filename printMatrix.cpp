using namespace std;
#include <iostream>
#include "matrixFuncs.h"
extern "C" __declspec(dllexport)
void vivod2(int D[5][7])
{
    for (int i = 0; i <= 4; i++)
    {
        for (int n = 0; n <= 6; n++)
        {
            cout << D[i][n] << '\t';
        }
        cout << endl;

    }
    cout << endl;
}