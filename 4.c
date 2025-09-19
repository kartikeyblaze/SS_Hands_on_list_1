/*
============================================================================
Name : 4.c

Author : Kartikey Dubey

Description : Write a program to open an existing file with read write mode. Try O_EXCL flag also.

Date: 28th Aug, 2025.
============================================================================
*/


#include<stdio.h>
#include<stdlib.h>
#include<fcntl.h>
#include<unistd.h>

int main() {
	const char* filename = "test_file.txt";
	int fd1 = open(filename, O_RDWR);
	int fd2 = open(filename, O_RDWR | O_EXCL |O_CREAT , 0644);

	if( fd1 == -1)
	{
		printf("There was an error opening the file  with normal open \n");
		printf("closing now... \n");
		// return 1;
	}
	else 	printf("\n File opened successfully with normal open() \n");

	
	if(fd2 == -1){
	
		printf("There was error opening the same file in O_EXCL mode by another open()\n");
		
				}
	else 	printf("\n File opened successfully with o_excl open() \n");



	getchar();

	if(close(fd1) == -1) 
	{
		printf("Error closing the file! \n");
		return 1;
	
	}
	
	if(close(fd2) == -1) {
		printf("Error closing the second open \n");
		return 1;
	}


	
	else printf("File closed successfully! \n");

	return 0;

}


/*
============================================================================

[kartikey@kdpc SS_HandsOn_1]$ gcc test4.c && ./a.out

 File opened successfully 


File closed successfully! 
[kartikey@kdpc SS_HandsOn_1]$ 

============================================================================
                                               

*/
