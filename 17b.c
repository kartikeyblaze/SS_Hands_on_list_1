/*
============================================================================
Name : 17a.c

Author : Kartikey Dubey

Description :  Write a program to simulate online ticket reservation. Implement write lock -  Write a separate program, to open the file, implement write lock, read the ticket number, increment the number and print the new ticket number then close the file.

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
	struct ticket_info t1;
	int bytes_read;

	fd = open("17a_db", O_CREAT | O_RDWR | O_APPEND , 0644);

	printf("Acquiring write lock..\n");

	if(flock(fd,LOCK_EX) != -1) {
		printf("Acquired exclusive lock \n");

        lseek(fd, -sizeof(struct ticket_info), SEEK_END);
		bytes_read = read(fd, &t1 , sizeof(struct ticket_info));

		if(bytes_read == sizeof(struct ticket_info)){
			printf("Previous ticket number: %d\n",t1.ticket_no);
            t1.ticket_no += 1;
			printf("New ticket number is: %d\n",t1.ticket_no);
		}

		else if( bytes_read == 0) {
			printf("No previous ticket found!\n");
            lseek(fd, 0 , SEEK_SET);
		}


		printf("Writing ticket number: %d to file! \n", t1.ticket_no);

		if(write(fd, &t1 , sizeof(struct ticket_info)) != -1)
			printf("Write succesfull!\n");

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
 *❯ gcc 17b.c && ./a.out
 * Acquiring write lock..
 * Acquired exclusive lock
 * Previous ticket number: 1
 * New ticket number is: 2
 * Writing ticket number: 2 to file!
 * Write succesfull!
 *
 *
 * Now exiting the critical section
 * ❯ gcc 17b.c && ./a.out
 * Acquiring write lock..
 * Acquired exclusive lock
 * Previous ticket number: 2
 * New ticket number is: 3
 * Writing ticket number: 3 to file!
 * Write succesfull!
 *
 *
 * Now exiting the critical section
 *
 * ============================================================================
 */

