#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <stdlib.h>

int main()
{
    pid_t pid = fork();

    if(pid < 0) {
        perror("Fork failed!");
        exit(1);
    }
    else if( pid == 0 ){
        // Child process will enter this block

        printf("Child process (PID: %d) is exiting.. \n",getpid());
        printf("Child: My parent is PID: %d\n",getppid());
        exit(0); // returns from here
    }
    else{
        //Parent process will enter here

        printf("Parent process (PID: %d) created child (PID: %d) \n",getpid(),pid);
        printf("Parent is now sleeping for 30 seconds, during this time child will be a zombie, check using PID\n");
        
        //Sleep for 30s
        sleep(30);

        printf("Waking up now, calling wait() to cleanup child process\n");
        wait(NULL);
        printf("Zombie process cleaned up successfully\n");
    }

    return 0;
}