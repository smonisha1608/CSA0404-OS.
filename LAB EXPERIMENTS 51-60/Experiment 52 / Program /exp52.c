#include <stdio.h>
int main(){
    int b[]={100,500,200},p,best=-1;
    scanf("%d",&p);
    for(int i=0;i<3;i++)
        if(b[i]>=p&&(best==-1||b[i]<b[best]))
            best=i;
    if(best!=-1) printf("Block %d allocated",best+1);
    else printf("Not allocated");
    return 0;
}
