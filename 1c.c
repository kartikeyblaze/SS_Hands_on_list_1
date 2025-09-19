/*
============================================================================
Name : 1a.c

Author : Kartikey Dubey

Description :  Create the following types of a files using (i) shell command (ii) system call - c. FIFO (mkfifo Library Function or mknod system call)

Date: 6 September, 2025.
============================================================================
*/

#include <sys/types.h>
#include <sys/stat.h>
#include <stdio.h>


int main() {

    char *mkfifo_name = "myfifo";
    char *mknod_name = "mynod";
    int mkfifo_status = mkfifo(mkfifo_name, 0744);
    if(mkfifo_status == -1){
        perror("Error while creating FIFO with mkfifo\n");
    }
    else printf("FIFO created successfully by mkfifo \n");

    int nod_status  = mknod(mknod_name, S_IFIFO | S_IRWXU, 0);

    if(nod_status == -1){
        perror("Error while creating FIFO with mknod\n");
    }
    else printf("FIFO created successfully by mknod\n");

    return 0;
}

/*
 * ============================================================================
 *
 * ❯ gcc 1c.c && ./a.out
 * FIFO created successfully by mkfifo
 * FIFO created successfully by mknod
 *
 *
 *
 * ============================================================================
 */
