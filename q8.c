#include "stdio.h"
#include "stdbool.h"

int main(){
    int n = 45;
    bool isPrime = true;
    for(int i = 2;i<n;i++ ){
        if( n%i == 0){
            isPrime = false;
            break;
        }
    }

    isPrime?printf("It is prime"):printf("No prime");
}