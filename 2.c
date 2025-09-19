/*
============================================================================
Name : 2.c

Author : Kartikey Dubey

Description :  Write a simple program to execute in an infinite loop at the background. Go to /proc directory and identify all the process related information in the corresponding proc directory.

Date: 28th Aug, 2025.
============================================================================
*/



#include<stdio.h>

int main(){

	for(;;);

	return 0;

}


/*
==========================================================================
[kartikey@kdpc SS_HandsOn_1]$ ./a.out &
[1] 59423
[kartikey@kdpc SS_HandsOn_1]$ cd /proc/59423
[kartikey@kdpc 59423]$ more status
Name:   a.out
Umask:  0022
State:  R (running)
Tgid:   59423
Ngid:   0
Pid:    59423
PPid:   52960
TracerPid:      0
Uid:    1000    1000    1000    1000
Gid:    1000    1000    1000    1000
FDSize: 256
Groups: 3 10 983 1000 
NStgid: 59423
NSpid:  59423
NSpgid: 59423
NSsid:  52960
Kthread:        0
VmPeak:     2788 kB
VmSize:     2572 kB
VmLck:         0 kB
VmPin:         0 kB
VmHWM:      1288 kB
VmRSS:      1288 kB
RssAnon:              92 kB
RssFile:            1196 kB
RssShmem:              0 kB
VmData:       72 kB
VmStk:       132 kB
VmExe:         4 kB
VmLib:      1656 kB
VmPTE:        40 kB
VmSwap:        0 kB
HugetlbPages:          0 kB
CoreDumping:    0
THP_enabled:    1
untag_mask:     0xffffffffffffffff
Threads:        1
SigQ:   0/62060
SigPnd: 0000000000000000
ShdPnd: 0000000000000000
SigBlk: 0000000000000000
SigIgn: 0000000000000000
SigCgt: 0000000000000000
CapInh: 0000000800000000
CapPrm: 0000000000000000
CapEff: 0000000000000000
CapBnd: 000001ffffffffff
CapAmb: 0000000000000000
NoNewPrivs:     0
Seccomp:        0
Seccomp_filters:        0
Speculation_Store_Bypass:       thread vulnerable
SpeculationIndirectBranch:      conditional enabled
Cpus_allowed:   fff
Cpus_allowed_list:      0-11

=============================================================================
 */
