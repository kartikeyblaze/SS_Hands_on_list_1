/*
============================================================================
Name : test13.c

Author : Kartikey Dubey

Description :  Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to verify whether the data is available within 10 seconds or not (check in $man 2 select).

Date: 4 September, 2025.
============================================================================
*/

#include <stdio.h> //for printf
#include <sys/select.h> //for select() 
#include <unistd.h>

int main() {
	fd_set fd;
	FD_ZERO(&fd);
	FD_SET(1 , &fd);

	struct timeval timeout;
	timeout.tv_sec = 10;


	int retval = select(0+1 , &fd, NULL, NULL, &timeout);

	if(retval == -1) printf("Error occurred while waiting for input.\n");

	else if(retval == 0) printf("No Data available.\n");

	else printf("Data is available within 10 seconds.\n");

	return 0;

}
/*
============================================================================

❯ gcc test13.c && ./a.out
No Data available.
❯ gcc test13.c && ./a.out
hello
Data is available within 10 seconds.



============================================================================
*/
