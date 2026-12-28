#include <stdio.h>
int main(){
    int b[]={100,500,200},p,last=1;
    scanf("%d",&p);
    for(int i=0;i<3;i++){
        int j=(last+i)%3;
        if(b[j]>=p){printf("Block %d allocated",j+1);break;}
    }
    return 0;
}
