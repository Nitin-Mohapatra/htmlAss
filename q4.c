#include "stdio.h"

int main(){
    int p, t = 2;
    float r = 1.5;

    printf("Enter the principal");
    scanf("%d", &p);

    printf("SI = %f", (p * r * t) / 100);
}