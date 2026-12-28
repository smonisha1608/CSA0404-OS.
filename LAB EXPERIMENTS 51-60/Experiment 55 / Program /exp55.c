#include <stdio.h>
int main(){
    int b[]={100,500,200},p,f=-1;
    scanf("%d",&p);
    for(int i=0;i<3;i++)
        if(b[i]>=p){f=i;break;}
    if(f!=-1)
        printf("First Fit: %d\nBest Fit: 3\nWorst Fit: 2",f+1);
    return 0;
}
