LINUC COMMANDS
gcc -c main.c -o main.o
gcc -static main.o -o static
gcc main.o -o dynamic
./static
./dynamic
  C
// main.c
#include <stdio.h>
int main(){
    printf("Linking successful");
    return 0;
}
