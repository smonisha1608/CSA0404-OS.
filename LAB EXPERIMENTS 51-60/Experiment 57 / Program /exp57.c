#include <stdio.h>
int main(){
    int f1,f2;
    scanf("%d%d",&f1,&f2);
    printf("Before: %d %d\n",f1,f2);
    f1=f1+f2;
    f2=0;
    printf("After: %d %d",f1,f2);
    return 0;
}
