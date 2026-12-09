/* primegen.cpp */
// Author: Mateo

#include <cstdlib>
#include <ctime>
#include "ReallyLongInt.h"
#include "numberTheory.h"
#include "primegen.h"

bool is_prime(unsigned long long int n){
	if (n < 2) { return false; }

	for (unsigned long long int denom = 2; denom * denom <= n; denom += 1){
		if(n % denom == 0){
			return false;
		}
	}
	
	return true;
}

static bool srand_called = false;   

ReallyLongInt make_large_prime(void){
    if(!srand_called){
        srand(time(NULL));
        srand_called = true;
    }

    long long int cand = rand() % 100000 + 1000;
    while(!isPrime(cand)){
    	cand = rand() % 100000 + 1000;
    }
    return ReallyLongInt(cand);
}
