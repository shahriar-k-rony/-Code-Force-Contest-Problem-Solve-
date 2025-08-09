// Codeforces 282A - Bit++
#include <stdio.h>
int main(void){
    int n,x=0; if (scanf("%d",&n)!=1) return 0;
    char s[5];
    while(n--){
        if(scanf("%4s", s)!=1) return 0;
        if (s[1]=='+') ++x; else --x;
    }
    printf("%d\n", x);
    return 0;
}
