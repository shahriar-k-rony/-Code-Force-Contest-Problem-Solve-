// Codeforces 4A - Watermelon
#include <stdio.h>
int main(void){
    int w; if (scanf("%d", &w)!=1) return 0;
    puts((w>2 && w%2==0) ? "YES" : "NO");
    return 0;
}
