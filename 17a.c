/*
============================================================================
Name : 17a.c

Author : Kartikey Dubey

Description :  Write a program to simulate online ticket reservation. Implement write lock - Write a program to open a file, store a ticket number and exit. 

Date: 6 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/file.h>

struct ticket_info{
	int ticket_no;
};

int main(){
	int fd;
	struct ticket_info t1, t2;
	int bytes_read;

	printf("Enter ticket number to store: ");
	scanf("%d", &t2.ticket_no);

	fd = open("17a_db", O_CREAT | O_RDWR , 0644);
	
	printf("Acquiring write lock..\n");

	if(flock(fd,LOCK_EX) != -1) {
		printf("Acquired lock, now writing to file\n");

		printf("Writing ticket number: %d to file! \n", t2.ticket_no);

		if(write(fd, &t2 , sizeof(struct ticket_info)) != -1)
			printf("Write succesfull! press enter to exit critical section \n");

		getchar();
		getchar();

		printf("Now exiting the critical section\n");

		flock(fd, LOCK_UN);
	};

	close(fd);

	return 0;
}

/*
 * ============================================================================
 *
 * ❯ gcc 17a.c && ./a.out
 * Enter ticket number to store: 1
 * Acquiring write lock..
 * Acquired lock, now writing to file
 * Writing ticket number: 1 to file!
 * Write succesfull! press enter to exit critical section
 *
 * Now exiting the critical section
 * ❯ gcc 17a.c && ./a.out
 * Enter ticket number to store: 2
 * Acquiring write lock..
 * Acquired lock, now writing to file
 * Writing ticket number: 2 to file!
 * Write succesfull! press enter to exit critical section
 *
 * Now exiting the critical section
 *
 *
 * ============================================================================
 */

