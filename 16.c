/*
============================================================================
Name : 16.c

Author : Kartikey Dubey

Description :  Write a program to perform mandatory locking.
a. Implement write lock
b. Implement read lock

Date: 6 September, 2025.
============================================================================
*/


#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main()
{
	int fd = open("sample_file.txt" , O_RDWR | O_APPEND );

	struct flock fl;
	fl.l_whence = SEEK_SET;
	fl.l_start = 0;
	fl.l_len = 0;
	
	char readbuff[80];
	char writebuff[] = " Writing to the file from test16.c\n";

//	sprintf (&writebuff, "Writing to the file from test16 with PID: %d\n",getpid());


	int choice;

	printf("Enter your choice: \n1. Read from file \n2. Write to file\n");

	scanf("%d", &choice);

	switch(choice) {
		case 1: {	fl.l_type = F_RDLCK;
				if(fcntl(fd, F_SETLKW, &fl) != -1){
					printf("locking the file in read mode, other readers can enter...\n");
					printf("Reading first few lines from the file:\n");
					lseek(fd, 0 , SEEK_SET);
					int bytes_read = read(fd, &readbuff, sizeof(readbuff));
					readbuff[bytes_read] = '\0';
					printf("%s", readbuff);
					getchar();
					getchar();
				}
				fl.l_type = F_UNLCK;
				fcntl(fd, F_SETLK, &fl);


				break;

			}

		case 2: {
				fl.l_type = F_WRLCK;
				if(fcntl(fd, F_SETLKW, &fl) != -1){
					printf("locking the file in write mode, no one can enter...\n");
					printf("Writing to the file \n");
					write(fd, &writebuff, strlen(writebuff));
					getchar();
					getchar();
				}
				fl.l_type = F_UNLCK;
				fcntl(fd, F_SETLK, &fl);

				break;			
			}
		
		default: {
				printf("Wrong choice!!\n");
			 	break;
			 }
	};

	close(fd);

	return 0;
}


/*
============================================================================
❯ gcc test16.c && ./a.out
Enter your choice: 
1. Read from file 
2. Write to file
2
locking the file in write mode, no one can enter...
Writing to the file 

❯ ./a.out
Enter your choice: 
1. Read from file 
2. Write to file
1
locking the file in read mode, other readers can enter...
Reading first few lines from the file:
Writing to the file from test16.c
❯ cat sample_file.txt
Writing to the file from test16.c
Writing to the file from test16.c
Writing to the file from test16.c
Writing to the file from test16.c
Writing to the file from test16.c


============================================================================
*/



