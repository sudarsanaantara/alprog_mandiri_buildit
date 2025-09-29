#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d", &n);
    
    char end_line[500] = "";
    for(int i = 0;i < (n-1);i++) {
        int x = 2*i + 1;
        int y = n-(i+2);
        char bintang[300] = "";
        char spasi[100] = "";
        while(y--) strcat(spasi, " ");
        while(x--) strcat(bintang, "*");
        printf("%s%s%s\n", spasi, bintang, spasi);
        if (i == 0) {
            sprintf(end_line, "%s%s%s", spasi, bintang, spasi);
        }
    }
    printf("%s\n", end_line);
    return 0;
}