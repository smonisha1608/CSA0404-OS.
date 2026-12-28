#include <stdio.h>
int main(){
    int f[4]={1,2,3,4},p,s,k=0;
    printf("1.Global 2.Local: ");
    scanf("%d",&s);
    printf("New page: ");
    scanf("%d",&p);
    if(s==1) k=2;
    else if(s==2) k=0;
    else return 0;
    f[k]=p;
    printf("P1: %d %d\n",f[0],f[1]);
    printf("P2: %d %d",f[2],f[3]);
    return 0;
}
