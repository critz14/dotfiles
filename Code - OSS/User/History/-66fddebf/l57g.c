#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/wait.h>

 int main(){
    char *ptr = malloc(8);
    pid_t r;
    strcpy(ptr, "pai");

    r = fork();
   
    if (r == 0) {
        //Escrever no filho
        strcpy(ptr, "filho");
        printf("%s\n", ptr);
        exit(0);
    } else {
        waitpid(r, NULL,0); //variavel, estado do filho, bloqueia ate o filho terminar
        printf("%s", ptr);
    } 
    return 0;
}
        
//imprime filho e pai ao mesmo tempo

    
    

 
