/*
============================================================================
Name : 27.c
Author : Kartikey Dubey
Description : Write a program to execute ls -Rl by the following system calls
             a. execl
             b. execlp
             c. execle
             d. execv
             e. execvp
Date: 30th Aug, 2025.
============================================================================
*/
#include <stdio.h>
#include <unistd.h>

int main(int argc, char *env[])
{
    char *path = "/bin/ls";

    execl(path, path, "-Rl", NULL); // a

    char *path2 = "ls";
    execlp(path2, path2, "-Rl", NULL); // b

    execle(path, path, "-Rl", "27c_example/", NULL, env); // c

    char *argv[] = {path, "-Rl", NULL};
    execv(path, argv); // d

    char *buf[] = {path2, "-Rl", NULL};
    execvp(path2, buf); // e

    return 0;
}
/*
 * ❯ gcc 27.c && ./a.out
 . :                                                               *
 total 620
 -rw-r--r-- 1 kartikey kartikey   1428 Sep  3 19:29  10.c
 -rw-r--r-- 1 kartikey kartikey   2211 Sep  3 21:10  11.c
 -rw-r--r-- 1 kartikey kartikey    926 Sep  3 21:45  12.c
 -rw-r--r-- 1 kartikey kartikey   1179 Sep  5 14:56  13.c
 -rw-r--r-- 1 kartikey kartikey   1343 Sep  5 15:33  15.c
 -rw-r--r-- 1 kartikey kartikey   2494 Sep  6 18:33  16.c
 -rw-r--r-- 1 kartikey kartikey   1858 Sep  7 13:50  17a.c
 -rw-r--r-- 1 kartikey kartikey     20 Sep  7 13:58  17a_db
 -rw-r--r-- 1 kartikey kartikey      8 Sep  7 12:24  17a_db.txt
 -rw-r--r-- 1 kartikey kartikey   2205 Sep  7 13:58  17b.c
 -rw-r--r-- 1 kartikey kartikey   1300 Sep  7 14:05  18a.c
 -rw-r--r-- 1 kartikey kartikey   2048 Sep  7 14:05  18b.c
 -rw-r--r-- 1 kartikey kartikey   1153 Sep  7 14:13  19.c
 -rw-r--r-- 1 kartikey kartikey   1252 Sep  7 22:58  1a.c
 -rw-r--r-- 1 kartikey kartikey   1354 Sep  7 23:17  1b.c
 -rw-r--r-- 1 kartikey kartikey   1242 Sep  7 23:26  1c.c
 -rw-r--r-- 1 kartikey kartikey   1525 Sep  7 14:26  20.c
 -rw-r--r-- 1 kartikey kartikey    689 Aug 21 15:20  21.c
 -rw-r--r-- 1 kartikey kartikey   1569 Aug 21 16:15  22.c
 -rw-r--r-- 1 kartikey kartikey    851 Aug 21 16:27  22_race_demo.c
 -rw-r--r-- 1 kartikey kartikey    921 Aug 21 17:13  23.c
 -rw-r--r-- 1 kartikey kartikey    825 Aug 21 17:26  24.c
 -rw-r--r-- 1 kartikey kartikey    806 Sep  7 23:44  25.c
 -rw-r--r-- 1 kartikey kartikey    842 Sep  7 23:50  27.c
 -rw-r--r-- 1 kartikey kartikey   1187 Sep  7 23:50  28.c
 -rw-r--r-- 1 kartikey kartikey   2713 Sep  7 23:48  29.c
 -rw-r--r-- 1 kartikey kartikey   1989 Sep  3 11:41  2.c
 -rw-r--r-- 1 kartikey kartikey   1040 Sep  7 23:47  30.c
 -rw-r--r-- 1 kartikey kartikey   1124 Sep  3 11:48  3.c
 -rw-r--r-- 1 kartikey kartikey   1420 Sep  3 12:01  4.c
 -rw-r--r-- 1 kartikey kartikey   2389 Sep  3 12:06  5.c
 -rw-r--r-- 1 kartikey kartikey   1022 Sep  3 12:09  6.c
 -rw-r--r-- 1 kartikey kartikey   1455 Sep  7 23:36  7.c
 -rw-r--r-- 1 kartikey kartikey    741 Sep  3 12:27  8.c
 -rw-r--r-- 1 kartikey kartikey   2262 Sep  3 18:53  9.c
 -rwxr-xr-x 1 kartikey kartikey  15680 Sep  7 23:50  a.out
 -rwxr--r-- 1 kartikey kartikey     24 Sep  7 14:03  db.txt
 -rw-r--r-- 1 kartikey kartikey     35 Sep  3 12:04  filename_0.txt
 -rw-r--r-- 1 kartikey kartikey     35 Sep  3 12:04  filename_1.txt
 -rw-r--r-- 1 kartikey kartikey     35 Sep  3 12:04  filename_2.txt
 -rw-r--r-- 1 kartikey kartikey     35 Sep  3 12:04  filename_3.txt
 -rw-r--r-- 1 kartikey kartikey     35 Sep  3 12:04  filename_4.txt
 -rw-r--r-- 1 kartikey kartikey 429969 Aug 19 14:28 'Hands-on List 1.pdf'
 lrwxrwxrwx 1 kartikey kartikey     15 Sep  7 22:57  link_for_sample -> sample_file.txt
 prwx------ 1 kartikey kartikey      0 Sep  7 23:25  myfifo
 prwx------ 1 kartikey kartikey      0 Sep  7 23:25  mynod
 -rw-r--r-- 2 kartikey kartikey    175 Sep  6 18:31  new_link_for_sample
 -rw-r--r-- 1 kartikey kartikey    175 Sep  7 23:35  new_sample.txt
 -rw-r--r-- 2 kartikey kartikey    175 Sep  6 18:31  sample_file.txt
 -rw-r--r-- 1 kartikey kartikey     43 Sep  3 19:28  sample_for_test10.txt
 -rw-r--r-- 1 kartikey kartikey   1011 Sep  7 23:39  ss_format
 -rw-r--r-- 1 kartikey kartikey      0 Sep  3 11:46  test_file.txt
 */
