#include <stdio.h>
int main(){
    int allocated,used,f1,f2;
    scanf("%d%d%d%d",&allocated,&used,&f1,&f2);
    printf("Internal: %d\n",allocated-used);
    printf("External: %d",f1+f2);
    return 0;
}
