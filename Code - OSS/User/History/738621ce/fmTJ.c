#include <stdio.h>
#include <unistd.h>

int varglob = 10;
int main () {
    pid_t r;
    int var = 20;

    r = fork();
    
    printf("%ld criado\n", getpid());
    if (r == 0){
        ++var;
        ++varglob;
    }   else {
        sleep(2);
    } 
    printf("%ld: %d %d\n", getpid(), varglob, var);
    return(0);
}