/*
 = =*==========================================================================
 Name : 18a.c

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
int fd;
struct {
	int train_no, ticket_no;
	} db[3];

int i;
char *filename = "db.txt";

fd = open(filename, O_CREAT | O_RDWR, 0644);

if(fd<0) {
	perror("Error opening the file");
	exit(0);
}

for(i = 0; i<3;i++)
	{
	db[i].train_no = i+1;
	db[i].ticket_no = 0;

	write(fd, &db[i].train_no, sizeof(int));
	write(fd, &db[i].ticket_no, sizeof(int));
	}

	printf("File: %s created successfully with %d trains.\n",filename,i);
close(fd);
return 0;
}

/*
 = =*==========================================================================

 ❯ gcc 18a.c && ./a.out
 File: db.txt created successfully with 3 trains.


 ============================================================================
 */
