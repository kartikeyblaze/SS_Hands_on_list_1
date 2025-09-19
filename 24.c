#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

int main(){

    pid_t pid = fork();

    if(pid < 0){
        perror("Fork failed!");
        exit(1);
    }

    else if( pid == 0){
        // Child enters here
        printf("Hello this is the child process with PID: %d and my parent's PID: %d\n",getpid(),getppid());
        printf("I'm about to become orphan...\n");
        sleep(10);
        printf("Help!! now my parent is gone, my Parents PID is: %d",getppid());
    }
    else{
        //Parent process here
        printf("I am the parent process with PID: %d, and I created child with PID: %d\n",getpid(),pid);
        printf("I am exiting but my child is sleeping, so he will become orphaned as i am not waiting to pick him up\n");
        exit(0); //parent exits while the child is sleeping
    }

}