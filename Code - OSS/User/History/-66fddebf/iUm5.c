#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>

 int main(){
    char *ptr = malloc(8);
    pid_t r;
    strcpy(ptr, "pai");

    r = fork();
   

    printf("%c", *ptr);

    if (r == 0) {
        //Escrever no filho
        strcpy(ptr, "filho");
    } else {
        strcpy(ptr, "pai");
    }

}
