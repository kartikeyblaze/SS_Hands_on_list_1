/*
============================================================================
Name : test10.c

Author : Kartikey Dubey

Description :  10. Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10 bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.

Date: 3 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){

	int fd;
	fd = open("sample_for_test10.txt", O_RDWR | O_CREAT, 0644);
	char buff1[] = "Write sample 1\n";

	write(fd, buff1, sizeof(buff1));

	lseek( fd, 10, SEEK_CUR);

	char buff2[] = "Write sample 2 \n";

	write( fd, buff2, sizeof(buff2));

	printf("The current value of lseek is: %d \n",lseek(fd,0,SEEK_CUR));

	close(fd);

	return 0;

}
/*
============================================================================

[kartikey@kdpc SS_HandsOn_1]$ gcc test10.c && ./a.out 
The current value of lseek is: 42 
[kartikey@kdpc SS_HandsOn_1]$ od -c sample_for_test10.txt 
0000000   W   r   i   t   e       s   a   m   p   l   e       1  \n  \0
0000020  \0  \0  \0  \0  \0  \0  \0  \0  \0   W   r   i   t   e       s
0000040   a   m   p   l   e       2      \n  \0  \0
0000053


============================================================================
*/

