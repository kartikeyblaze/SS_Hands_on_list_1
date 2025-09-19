#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>


int main()
{
	if(!fork())
		printf("Child Process here, with id: %d, and prent id: %d\n",getpid(),getppid());
	else
		printf("Parent process here, with pid: %d\n",getpid());

	return 0;
}


/*
0000000   P   a   r   e   n   t       p   r   o   c   e   s   s       h
0000020   e   r   e   ,       w   i   t   h       p   i   d   :       5
0000040   9   8   3   9  \n   C   h   i   l   d       P   r   o   c   e
0000060   s   s       h   e   r   e   ,       w   i   t   h       i   d
0000100   :       5   9   8   4   1   ,       a   n   d       p   r   e
0000120   n   t       i   d   :       5   9   8   3   9  \n
0000135  */
