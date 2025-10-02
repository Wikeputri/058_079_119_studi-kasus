#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int a, b;
    int jumlah = 0;
    
    scanf ("%d", &a);
        scanf ("%d", &b);
    
    for(int i =a; i<=b; i++){
        jumlah = jumlah + i;
        }
    printf("%d", jumlah);
    
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}
