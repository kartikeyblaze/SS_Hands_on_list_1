/*
 = =*==========================================================================
 Name : 19.c

 Author : Kartikey Dubey

 Description :  Write a program to find out time taken to execute getpid system call. Use time stamp counter.

 Date: 6 September, 2025.
 ============================================================================
 */

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

long long unsigned int readtsc(){
	long long unsigned int ts;
	__asm__ __volatile__ ("rdtsc" : "=a" (ts) );
//	return ( l << 32 | h );
	return ts;
}

int main (){
	long long unsigned int start, end;
	pid_t pid;
	
	
	start = readtsc();
	pid = getpid();		
	end = readtsc();

	float cpu_freq = 3.6000;

	printf("PID: %d\n",pid);
	printf("CPU Freq: %f GHz\n",cpu_freq);

	printf("The time taken to executre the above code: %llu ns \n",(end-start)/cpu_freq);

	return 0;
}

/*
 = =*==========================================================================

 ❯ gcc 19.c && ./a.out
 PID: 313512
 CPU Freq: 3.600000 GHz
 The time taken to executre the above code: 1024 ns

 ============================================================================
 */
