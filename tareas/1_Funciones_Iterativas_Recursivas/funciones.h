#ifndef FUNCIONES_H_
#define FUNCIONES_H_

#include <iostream>

using namespace std;

class Funciones {
    public:

    long sumaIterativa(int n){
    int acum = 0;
    for (int i = 1; i <= n; i++){
        acum += i;
    }
    return acum;
    }

    long sumaRecursiva(int n){
    if (n <= 0){
		return 0;
	}
	return n + sumaRecursiva(n - 1);
    }

    long sumaDirecta(int n){
        return (n * (n + 1))/2;
    }
};


#endif