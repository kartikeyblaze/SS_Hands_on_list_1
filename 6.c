/*
============================================================================
Name : test6.c

Author : Kartikey Dubey

Description : Write a program to take input from STDIN and display on STDOUT. Use only read/write system calls.

Date: 3 September, 2025.
============================================================================
*/


#include<stdlib.h>
#include<stdio.h>
#include<fcntl.h>
#include<unistd.h>
#include <string.h>


int main(){
	char buffer[1024];

	int bytes_read = read(0,buffer,sizeof(buffer));

	if(bytes_read > 0 )
	{
		/*buffer[bytes_read] = '\0';*/ // Null terminating the string for display purpose
		write(1,&buffer, strlen(buffer));
	}
	else if (bytes_read = 0) printf("End of string! \n");

	else printf("Error reading the input!!\n");

	return 0;
}


/*
============================================================================
[kartikey@kdpc SS_HandsOn_1]$ gcc test6.c && ./a.out
Hello Testing 1,2,3....
Hello Testing 1,2,3....


============================================================================
*/
