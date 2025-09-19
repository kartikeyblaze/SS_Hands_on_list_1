#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <fcntl.h>
#include <stdlib.h>


int main ()
{
	int fd;
	char *filename = "test22_output.txt";
	pid_t pid;

	// write-only, create if not exist, append
	
	fd = open(filename, O_WRONLY | O_CREAT | O_APPEND, 0644);

	if(fd<0){
		perror("Error in opening the file");
		exit(1);
	}

	printf("File opened successfully with File Descriptor value: %d\n",fd);
	printf("Original process PID: %d\n", getpid());

	// Creating child, calling fork
	pid = fork();

	if(fork<0){ // error in creating child process
		perror("fork failed");
		close(fd);
		exit(1);
	}

	else if(pid == 0){ // inside child process will enter
		char child_msg[] = "Child process, PID: ";
		char pid_str[20];
		char new_line[] = " is writing to file\n";

		sprintf(pid_str, "%d", getpid());

		write(fd, child_msg, sizeof(child_msg)-1);
		write(fd, pid_str, sizeof(pid_str)-1);
		write(fd, new_line, sizeof(new_line)-1);

		close(fd);
		printf("Child process (PID: %d) has written to file.\n",getpid());
		exit(0);
	}
	else{
		// Parent process enters this block
		char pid_str[20];
		sprintf(pid_str, "%d",getpid());
		
		char parent_msg[] = "Parent process with PID: ";
		char new_line[] = " is writing to the file\n"; 

		write(fd, parent_msg, sizeof(parent_msg)-1);
		write(fd, pid_str, sizeof(pid_str)-1);
		write(fd, new_line, sizeof(new_line)-1);
		
		close(fd);

		printf("Parent process with PID: %d has written succesfully!\n",getpid());

		wait(NULL);
		printf("Child process completed. Parent exiting. \n");
	}

	return 0;
}
