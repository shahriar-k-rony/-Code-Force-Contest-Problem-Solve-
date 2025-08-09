// Codeforces 71A - Way Too Long Words
#include <stdio.h>
#include <string.h>
int main(void){
    int n; if (scanf("%d", &n)!=1) return 0;
    char s[205];
    while(n--){
        if (scanf("%204s", s)!=1) return 0;
        int len = (int)strlen(s);
        if (len>10) printf("%c%d%c\n", s[0], len-2, s[len-1]);
        else puts(s);
    }
    return 0;
}
