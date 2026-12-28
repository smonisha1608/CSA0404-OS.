LIB.C
  int add(int a,int b){
    return a+b;
}
MAIN.C
  #include <stdio.h>
int add(int,int);
int main(){
    printf("Sum = %d",add(10,20));
    return 0;
}
LINUX COMMANDS
gcc -shared -fPIC lib.c -o libadd.so
gcc main.c -L. -ladd -Wl,-rpath=. -o main
./main
