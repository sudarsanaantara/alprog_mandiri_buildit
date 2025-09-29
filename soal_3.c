#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

const int MAXS = 1001, MAXW = 301;

int sudah_ada(char kata1[][MAXS], int jumlah, char *kata2) {
    for(int i = 0;i < jumlah;i++) {
        if(strcmp(kata1[i], kata2) == 0) {
            return 1;
        }
    }
    return 0;
}

int main() {
    char s[MAXS], hasil[MAXW][MAXS];
    char* bagi;
    int jumlah_kata = 0;
    
    fgets(s, sizeof(s), stdin);
    s[strcspn(s, "\n")] = '\0';
    
    bagi = strtok(s, " ");
    while(bagi != NULL) {
        if(!sudah_ada(hasil, jumlah_kata, bagi)) {
            strcpy(hasil[jumlah_kata], bagi);
            jumlah_kata++;
        }
        bagi = strtok(NULL, " ");
    }
    
    for(int i = 0;i < jumlah_kata;i++) {
        printf("%s ", hasil[i]);
    }
    
    return 0;
}