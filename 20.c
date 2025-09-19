/*
============================================================================
Name : 20.c

Author : Kartikey Dubey

Description :  Find out the priority of your running program. Modify the priority with nice command.

Date: 6 September, 2025.
============================================================================
*/

#include <stdio.h>
#include <unistd.h>
#include <sched.h>

int main() {

    printf("PID: %d\n", getpid());
    printf("Now entering into infinite loop..  \n");

    for(;;);

    return 0;
}

/*
 * ============================================================================
 *
 * ❯ gcc 20.c && ./a.out
 * PID: 328760
 * Now entering into infinite loop..
 *
 * ❯ ps -l -p 328760
 * F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
 * 0 R  1000  328760   47651 99  80   0 -   677 -      pts/0    00:00:09 a.out
 *
 *
 * ❯ nice -5 ./a.out
 * PID: 329394
 * Now entering into infinite loop..
 *
 * ❯ ps -l -p 329394
 * F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
 * 0 R  1000  329394   47651 99  85   5 -   677 -      pts/0    00:00:08 a.out
 *
 *
 * ❯ sudo nice --5 ./a.out
 * [sudo] password for kartikey:
 * PID: 330227
 * Now entering into infinite loop..
 *
 * ❯ ps -l -p 330227
 * F S   UID     PID    PPID  C PRI  NI ADDR SZ WCHAN  TTY          TIME CMD
 * 4 R     0  330227  330226 99  75  -5 -   676 -      pts/2    00:00:16 a.out
 *
 *
 *
 * ============================================================================
 */

