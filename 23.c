/*
 *****************************************************
Name: 23.c
Author: Kirti Nigam
Description : Write a program to create a Zombie state of the running program.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
	pid_t pid = fork();

	if(pid<0){
		perror("fork failed");
		exit(1);
	}
	else if(pid == 0){
		printf("Child process (PID:%d) exiting...\n", getpid());
		exit(0);
	}
	else{
		printf("Parent process (PID:%d) sleeping... Child PID: %d\n", getpid(), pid);
		sleep(20);
		printf("Parent finished sleeping.\n");
	}

	return 0;
}

/*
 ********************************************************
 OUTPUT

(Terminal 1)

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./23
Parent process (PID:21051) sleeping... Child PID: 21052
Child process (PID:21052) exiting...
Parent finished sleeping.

(Terminal 2)

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ps-elf

0 S kirtini+   21051   17594  0  80   0 -   670 hrtime 19:25 pts/0    00:00:00 ./23
1 Z kirtini+   21052   21051  0  80   0 -     0 -      19:25 pts/0    00:00:00 [23] <defunct>

 ********************************************************
 */
