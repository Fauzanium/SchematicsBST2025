#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int N;
    int kapasitasGelas = 1000;
    scanf("%d", &N);
    
    int total = 0;
    for (int i = 0; i < N; i++) {
        int volume;
        scanf("%d", &volume); 
        total += volume;
    }

    if (total > kapasitasGelas) {
        printf("Yahh tumpah, jadi mubazir deh");
    } else if (total < kapasitasGelas) {
        printf("Masih belum penuh ini mahh, tuang lagi dong");
    } else {
        printf("Nahh pas nihh, tinggal minum deh");
    }

    return 0;
}
