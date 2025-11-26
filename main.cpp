using namespace std;

#include <iostream>
#include <locale.h>
#include "load.h"
#include <limits>

int main()
{
    int A[35];
    int D[5][7];
    cout << "Vvedite 1 ili 2: 1 - massiv, 2 - matrica: " << endl;
    int z;
    cin >> z;
    if (z == 1)
    {
        LoadRun("libarray.dll");
   
    }
    if (z == 2)
    {
        LoadRun("libmatrix.dll");
      
    }
    system("pause");
    return 0;
}