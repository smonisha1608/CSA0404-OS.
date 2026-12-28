#include <stdio.h>
int main(){
    int b[]={100,500,200},p,w=-1;
    scanf("%d",&p);
    for(int i=0;i<3;i++)
        if(b[i]>=p&&(w==-1||b[i]>b[w]))
            w=i;
    if(w!=-1) printf("Block %d allocated",w+1);
    else printf("Not allocated");
    return 0;
}
