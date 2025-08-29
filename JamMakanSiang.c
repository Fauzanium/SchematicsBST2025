#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    int jamMakan, menitMakan, durasiMakan;
    scanf("%d%d%d", &jamMakan, &menitMakan, &durasiMakan);
    
    int setelahMakan = menitMakan + durasiMakan;
    if (setelahMakan >= 60) {
        for(int i = 0; i < (setelahMakan/60); i++) {
            setelahMakan -= 60;
            jamMakan += 1;
        }
    }
    
    if (jamMakan > 12 && setelahMakan > 0) {
        printf("LEWAT WAKTU");
    }
    else {
        printf("MASIH WAKTU");
    }
    
    
    
    
    return 0;
}
