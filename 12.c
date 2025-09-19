/*
============================================================================
Name : 12.c

Author : Kartikey Dubey

Description : Write a program to find out the opening mode of a file. Use fcntl.

Date: 3 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main() {
	char file_name[] = "sample_file.txt";
	char *mode;

	int fd = open(file_name, O_WRONLY);

	int flag = fcntl(fd, F_GETFL);

	int acc_mode = flag & O_ACCMODE;

	if(acc_mode == O_RDONLY) {
		mode = "Read Only";
	}
	else if(acc_mode == O_WRONLY ) mode = "Write only";
	else if( acc_mode == O_RDWR ) mode = "Read-Write";

	printf("The file: %s, is opened in %s mode\n", file_name, mode);



	close(fd);

	return 0;

}

/*
============================================================================

❯ gcc 12.c && ./a.out
The file: sample_file.txt, is opened in Write only mode

============================================================================
*/
