#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

void fun1(int *d) {
    ++d[0];
    printf("Novo valor gerado em fun1: %d\n", d[0]);
    sleep(2);
}
    void fun2(int *d) {
     sleep(1);
     printf("Valor processado por fun2: %d\n", d[0]);
}
int main(){
    int dados = 0;
    pid_t r = fork();
    while(1) {
        if (r == 0){
            fun1(&dados);
        }
        else{
            fun2(&dados);
        }
        } 
        return 0;
}

