/*
============================================================================
Name : test8.c

Author : Kartikey Dubey

Description :  Write a program to open a file in read only mode, read line by line and display each line as it is read. Close the file when end of file is reached.

Date: 3 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>

int main(){
	char *filename = "sample_file.txt";
	int fd = open(filename, O_RDONLY);

	char c;
	char buff[1024] = " ";
	read(fd, &c, 1);

	while( c!='\0')
	{	int i = 0;
		while(c != '\n') {
			read(fd,&c,1);
			buff[i++] = c;
		}
		buff[i] = '\0';
		printf("%s\n",buff);
	}

	printf("Reached end of file!..  exiting now.. \n");
	close(fd);

	return 0;

}
	
