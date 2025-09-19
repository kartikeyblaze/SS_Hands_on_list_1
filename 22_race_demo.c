#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    int fd = open("race_demo.txt", O_WRONLY|O_CREAT|O_APPEND, 0644);

    if(fork() == 0){
        // Child: write multiple lines
        for(int i =0; i<5; i++){
        char msg[20];
        sprintf(msg,"Child line num %d\n",i);
        write(fd, msg, strlen(msg));
        usleep(100000); // 100ms delay  
        }

        close(fd);
        exit(0);
    }
    else{
        //Parent same logic, write multiple times
        for(int i =0; i<5; i++){
        char msg[20];
        sprintf(msg,"Parent line num %d\n",i);
        write(fd, msg, strlen(msg));
        usleep(150000); // 150ms delay  
        }

        close(fd);
        wait(NULL); // wait for child to finish its execution
    }

    return 0;
}
