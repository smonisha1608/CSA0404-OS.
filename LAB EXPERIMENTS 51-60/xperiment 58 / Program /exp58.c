#include <stdio.h>
int main(){
    int p;
    scanf("%d",&p);
    printf("Process %d in memory\n",p);
    printf("Process %d swapped out\n",p);
    printf("Process %d swapped in",p);
    return 0;
}
