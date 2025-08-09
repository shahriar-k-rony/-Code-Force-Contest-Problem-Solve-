// Codeforces 231A - Team
#include <stdio.h>
int main(void){
    int n; if (scanf("%d",&n)!=1) return 0;
    int a,b,c,ans=0;
    while(n--){
        if (scanf("%d %d %d",&a,&b,&c)!=3) return 0;
        if (a+b+c>=2) ++ans;
    }
    printf("%d\n", ans);
    return 0;
}
