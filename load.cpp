#include <iostream>
#include <windows.h>
#include "load.h"

void LoadRun(const char* s) {

    HINSTANCE hLib = LoadLibraryA(s);
    if (!hLib) {
        std::cerr << "Не удалось открыть библиотеку: " << s << std::endl;
        return;
    }
	typedef void (*FuncMatrix)(int[5][7]);
	typedef void (*FuncArray)(int[35]); 
	
	if (strcmp(s, "libmatrix.dll") == 0) {
		FuncMatrix genM = reinterpret_cast<FuncMatrix>(GetProcAddress(hLib, "matrica"));
		FuncMatrix changeM = reinterpret_cast<FuncMatrix>(GetProcAddress(hLib, "obrabotka2"));
		FuncMatrix printM = reinterpret_cast<FuncMatrix>(GetProcAddress(hLib, "vivod2"));

		if (!genM || !changeM || !printM) {
			std::cerr << "Unable to load one of functions from " << s << std::endl;
			FreeLibrary(hLib);
			return;
		}

		int A[5][7];
		genM(A);
		std::cout << "Generated matrix A:" << std::endl;
		printM(A);
		changeM(A);
	} else if (strcmp(s, "libarray.dll") == 0) {
		FuncArray genA = reinterpret_cast<FuncArray>(GetProcAddress(hLib, "massiv"));
		FuncArray changeA = reinterpret_cast<FuncArray>(GetProcAddress(hLib, "obrabotka1"));
		FuncArray printA = reinterpret_cast<FuncArray>(GetProcAddress(hLib, "vivod1"));

		if (!genA || !changeA || !printA) {
			std::cerr << "Unable to load one of functions from " << s << std::endl;
			FreeLibrary(hLib);
			return;
		}

		int B[35];
		genA(B);
		std::cout << "Generated array B:" << std::endl;
		printA(B);
		changeA(B);
	}
    
    FreeLibrary(hLib);
}
