/*
 *****************************************************
Name: 25.c
Author: Kirti Nigam
Description : Write a program to create three child processes. The parent should wait for a particular child (use
waitpid system call).
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(){
	pid_t pid1, pid2, pid3;
	int status ;

	pid1=fork();
	if(pid1<0){
		perror("fork failed");
		exit(1);
	}
	if(pid1==0){
		printf("Child 1 (PID: %d) running...\n",getpid());
		sleep(2);
		printf("Child 1 (PID: %d) exiting...\n", getpid());
		exit(0);
	}

	pid2 = fork();
	if(pid2<0){
		perror("fork failed");
		exit(1);
	}
	if(pid2==0){
		printf("Child 2 (PID: %d) running...\n", getpid());
		sleep(5);
		printf("Child 2 (PID: %d) exiting...\n", getpid());
		exit(0);
	}

	pid3 = fork() ;
	if(pid3<0){
		perror("fork failed");
		exit(1);
	}
	if(pid3==0){
		printf("Child 3 (PID: %d) running...\n", getpid());
		sleep(3);
		printf("Child 3 (PID: %d) exiting...\n",getpid());
		exit(0);
	}

	printf("Parent (PID: %d) waiting for Child 2 (PID: %d)...\n", getpid(),pid2);
	waitpid(pid2,&status,0);

	if(WIFEXITED(status)){
		printf("Parent: Child 2 (PID: %d) exited with status %d\n",pid2, WEXITSTATUS(status));
	}

	wait(NULL);
	wait(NULL);

	printf("Parent (PID: %d) exiting.\n", getpid());

	return 0;
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./25
Parent (PID: 21210) waiting for Child 2 (PID: 21212)...
Child 2 (PID: 21212) running...
Child 1 (PID: 21211) running...
Child 3 (PID: 21213) running...
Child 1 (PID: 21211) exiting...
Child 3 (PID: 21213) exiting...
Child 2 (PID: 21212) exiting...
Parent: Child 2 (PID: 21212) exited with status 0
Parent (PID: 21210) exiting.

 ********************************************************
 */

