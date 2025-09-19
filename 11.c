/*
============================================================================
Name : test11.c

Author : Kartikey Dubey

Description : Write a program to open a file, duplicate the file descriptor and append the file with both the descriptors and check whether the file is updated properly or not.
a. use dup
b. use dup2
c. use fcntl

Date: 3 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	int fd1,fd2,fd3,fd4;

	fd1 = open("sample_file.txt", O_RDWR | O_APPEND);
	
	fd2 = dup(fd1); 
	
	fd3 = dup2(fd1, 50);
	
	fd4 = fcntl(fd1, F_DUPFD, 50);

	printf("Writing through original fd: %d\n", fd1);
	write(fd1, "Writing through original FD \n",29);
	
	printf("Writing using dup(), original FD: %d, dup fd: %d\n", fd1, fd2);

	write(fd2, "Writing through dup FD \n",24);
	
	printf("Using dup2(), original FD: %d, dup2 fd: %d\n", fd1, fd3);
	write(fd1, "Writing through dup2 FD \n",25);

	printf("Using fcntl(), original FD: %d, fcntl fd: %d\n", fd1, fd4);
	write(fd4, "Writing through the fcntl FD \n",30);
	
	close(fd1);
	close(fd2);
	close(fd3);
	close(fd4);

	return 0;

}

/*
============================================================================

[kartikey@kdpc SS_HandsOn_1]$ gcc test11.c && ./a.out
Writing through original fd: 3
Writing using dup(), original FD: 3, dup fd: 4
Using dup2(), original FD: 3, dup2 fd: 50
Using fcntl(), original FD: 3, fcntl fd: 51
[kartikey@kdpc SS_HandsOn_1]$ tail sample_file.txt 
-rw-r--r-- 1 kartikey kartikey    35 Sep  3 12:04 filename_1.txt
-rw-r--r-- 1 kartikey kartikey    35 Sep  3 12:04 filename_2.txt
-rw-r--r-- 1 kartikey kartikey    35 Sep  3 12:04 filename_3.txt
-rw-r--r-- 1 kartikey kartikey    35 Sep  3 12:04 filename_4.txt
-rw-r--r-- 1 kartikey kartikey     0 Sep  3 12:19 sample_file.txt
This is a sample text for the sample file
Writing through original FD Writing through dup FD Writing through dup2 FD Writing through the fcntl FD Writing through original FD 
Writing through dup FD 
Writing through dup2 FD 
Writing through the fcntl FD 




============================================================================
*/


