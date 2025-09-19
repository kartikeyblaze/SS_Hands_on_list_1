/*
============================================================================
Name : test5.c

Author : Kartikey Dubey

Description : Write a program to create five new files with infinite loop. Execute the program in the background and check the file descriptor table at /proc/pid/fd.

Date: 3 September, 2025.
============================================================================
*/


#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <string.h>

int main()
{
	int fd[5];
	char filename[24];
	char data[] = "Sample data to be written in file\n";

	printf("Started program with PID: %d\n",getpid());

	// Create 5 files and keeping them open
	for( int i = 0; i<5; i++)
	{
		if(sprintf(filename, "filename_%d.txt", i) != -1)
		fd[i] = open(filename, O_RDWR | O_CREAT | O_TRUNC , 0644 );

		if(fd[i] == -1) {
			printf("Error opening the file!\n");
			exit(1);
		}

		write(fd[i],data,sizeof(data));

		printf("Created and opened the file: %s with fd: %d\n",filename,fd[i]);
	}

	// Infinite loop to keep the program running and files open 
	
	printf("All files are created, now entering into infinite loop.\n");
	printf("Check file descriptors at /proc/%d/fd \n",getpid());

	while(1); // spin lock

	for(int i = 0; i<5; i++)
	{
		close(fd[i]);
	}

	return 0;

}

/*
============================================================================
[kartikey@kdpc SS_HandsOn_1]$ gcc test5.c && ./a.out
Started program with PID: 82564
Created and opened the file: filename_0.txt with fd: 3
Created and opened the file: filename_1.txt with fd: 4
Created and opened the file: filename_2.txt with fd: 5
Created and opened the file: filename_3.txt with fd: 6
Created and opened the file: filename_4.txt with fd: 7
All files are created, now entering into infinite loop.
Check file descriptors at /proc/82564/fd 

[kartikey@kdpc SS_HandsOn_1]$ gcc test5.c && ./a.out
Started program with PID: 82564
Created and opened the file: filename_0.txt with fd: 3
Created and opened the file: filename_1.txt with fd: 4
Created and opened the file: filename_2.txt with fd: 5
Created and opened the file: filename_3.txt with fd: 6
Created and opened the file: filename_4.txt with fd: 7
All files are created, now entering into infinite loop.
Check file descriptors at /proc/82564/fd 


============================================================================
*/

