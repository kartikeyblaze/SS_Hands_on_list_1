/*
============================================================================
Name : test9.c

Author : Kartikey Dubey

Description :  9. Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change

Date: 3 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include <time.h>

int main()
{
	struct stat file_info;

	char *file_name = "sample_file.txt";

	stat(file_name, &file_info);

	printf("File information for %s are as: \n", file_name);

	printf("Inode: %d \n",file_info.st_ino);
	printf("Number of Hard links: %d \n",file_info.st_nlink);
	printf("User id : %d \n",file_info.st_uid);
	printf("Group id: %d \n",file_info.st_gid);
	printf("Size (in bytes) : %d \n",file_info.st_size);
	printf("Block size (in bytes) : %d \n",file_info.st_blksize);
	printf("Number of Blocks: %d \n",file_info.st_blocks);
	printf("Time of last access : %ld \n",(long)file_info.st_atime);
	printf("Last modified time : %ld \n",(long)file_info.st_mtime);	
	printf("Last changed time : %ld \n",(long)file_info.st_ctime);
	
	return 0;
	
}

/*
============================================================================
[kartikey@kdpc SS_HandsOn_1]$ gcc test9.c && ./a.out
File information for sample_file.txt are as: 
Inode: 10521646 
Number of Hard links: 1 
User id : 1000 
Group id: 1000 
Size (in bytes) : 568 
Block size (in bytes) : 4096 
Number of Blocks: 8 
Time of last access : 1756882155 
Last modified time : 1756882164 
Last changed time : 1756882164 
[kartikey@kdpc SS_HandsOn_1]$ stat sample_file.txt 
  File: sample_file.txt
  Size: 568             Blocks: 8          IO Block: 4096   regular file
Device: 259,2   Inode: 10521646    Links: 1
Access: (0644/-rw-r--r--)  Uid: ( 1000/kartikey)   Gid: ( 1000/kartikey)
Access: 2025-09-03 12:19:15.990225053 +0530
Modify: 2025-09-03 12:19:24.426208892 +0530
Change: 2025-09-03 12:19:24.426208892 +0530
 Birth: 2025-09-03 12:19:15.990225053 +0530


============================================================================
*/
 
	
 
