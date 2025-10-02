#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    double jarak,waktu, kecepatan;
    scanf("%lf", &jarak);
          scanf("%lf", &waktu);

          kecepatan = jarak/waktu;
          
          printf("%.3lf", kecepatan);
          
    
  
    return 0;
}
