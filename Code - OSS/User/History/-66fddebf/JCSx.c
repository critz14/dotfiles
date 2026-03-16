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
        int waitpid(r, NULL,0);

    } 
    } 
        
    
    

 
