/*
============================================================================
Name : 1a.c

Author : Kartikey Dubey

Description :  Create the following types of a files using (i) shell command (ii) system call - a. soft link (symlink system call)

Date: 6 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>

int main() {
        char *source = "sample_file.txt";
        char *target = "link_for_sample";

        int status = symlink(source, target);

        if(status == -1){
            printf("Error while creating link\n");
            return 1;
        }
        else{
            printf("Link created successfully!!\n");
        }

        return 0;

}

/*
 * ============================================================================
 *
 * ❯ gcc 1a.c && ./a.out
 * Link created successfully!!
 * ❯ ls -l | grep sample
 * lrwxrwxrwx 1 kartikey kartikey     15 Sep  7 22:57 link_for_sample -> sample_file.txt
 * -rw-r--r-- 1 kartikey kartikey    175 Sep  6 18:31 sample_file.txt
 * -rw-r--r-- 1 kartikey kartikey     43 Sep  3 19:28 sample_for_test10.txt
 *
 *
 *
 *
 * ============================================================================
 */
