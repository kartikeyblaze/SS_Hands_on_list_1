/*
 = =*==========================================================================
 Name : 18b.c

 Author : Kartikey Dubey

 Description :  Write a program to perform Record locking.
 a. Implement write lock
 b. Implement read lock
 Create three records in a file. Whenever you access a particular record, first lock it then modify/access to avoid race condition.

 Date: 6 September, 2025.
 ============================================================================
 */

#include<unistd.h>
#include<fcntl.h>
#include<sys/types.h>
#include<sys/stat.h>
#include<stdlib.h>
#include<stdio.h>

int main(void)
{

	struct {
		int train_no, ticket_no;
	} db;

	int fd;
	fd = open("db.txt", O_RDWR);


	int input;
	printf("Enter train number: ");
	scanf("%d",&input);

	struct flock lock;
	lock.l_type = F_WRLCK;
	lock.l_whence = SEEK_SET;
	lock.l_start = (input-1)*sizeof(db);
	lock.l_len = sizeof(db);


	printf("Entering into cricitcal section \n");

	fcntl(fd, F_SETLKW, &lock);
	lseek(fd, (input-1) * sizeof(db), SEEK_SET);
	read(fd,&db,sizeof(db));
	printf("Ticket number: %d\n", db.ticket_no);
	db.ticket_no++;
	lseek(fd, -1*sizeof(db),SEEK_CUR);
	write(fd,&db,sizeof(db));
	printf("To book ticket, press ENTER \n");
	getchar();
	getchar();

	lock.l_type = F_UNLCK;
	fcntl(fd,F_SETLK,&lock);

	return 0;
}
/*
 * ============================================================================
 *
 * ❯ gcc 18b.c && ./a.out
 * Enter train number: 1
 * Entering into cricitcal section
 * Ticket number: 0
 * To book ticket, press ENTER
 *
 * ❯ gcc 18b.c && ./a.out
 * Enter train number: 1
 * Entering into cricitcal section
 * Ticket number: 1
 * To book ticket, press ENTER
 *
 * ❯ gcc 18b.c && ./a.out
 * Enter train number: 2
 * Entering into cricitcal section
 * Ticket number: 0
 * To book ticket, press ENTER
 *
 * ❯ gcc 18b.c && ./a.out
 * Enter train number:
 * 3
 * Entering into cricitcal section
 * Ticket number: 0
 * To book ticket, press ENTER
 *
 * ============================================================================
 */
