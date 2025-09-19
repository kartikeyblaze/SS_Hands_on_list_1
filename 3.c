/*
============================================================================
Name : 3.c

Author : Kartikey Dubey

Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call.

Date: 3 September, 2025.
============================================================================
*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main(){
	const char* filename = "test_file.txt";
	int fd;

	fd = creat(filename, 0644);

	// check for succesfull creation
	if(fd != -1){
		printf("New file named %s created successfully! \n",filename);
		printf("fd = %d\n", fd);	
	}
	else {
		printf("\n Error while creating the file!! \n");
		exit(0);
	}

	return 0;
}

/*

============================================================================

[kartikey@kdpc SS_HandsOn_1]$ ./a.out 
New file named test_file.txt created successfully! 
fd = 3
[kartikey@kdpc SS_HandsOn_1]$ ls -l | grep test_file.txt
-rw-r--r-- 1 kartikey kartikey     0 Sep  3 11:46 test_file.txt

============================================================================

*/
