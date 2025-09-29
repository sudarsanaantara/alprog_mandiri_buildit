#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#define ll long long

int main() {
    int n, xi, xmax = -1, xmax_num = 0;
    ll jum = 0, jum_max;
    char day[1001] = "";
    
    scanf("%d", &n);
    
    for(int i = 0;i < n;i++) {
        char temp_day[21];
        sprintf(temp_day, "%d ", i+1);
        scanf("%d", &xi);
        if(xmax < xi) {
            xmax = xi;
            xmax_num = 1;
            strcpy(day, "");
            strcat(day, temp_day);
        } else if(xmax == xi) {
            xmax_num++;
            strcat(day, temp_day);
        }
        jum += xi * 1ll;
    }
    
    jum_max = xmax * xmax_num;
    double percent = (jum_max * 1.0) * 100 / jum;
    printf("Max : %d\n", xmax);
    printf("Count : %d\n", xmax_num);
    printf("days : %s\n", day);
    printf("Percentage : %.3f%%\n", percent);
    
    return 0;
}