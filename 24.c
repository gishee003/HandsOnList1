/*
 *****************************************************
Name: 24.c
Author: Kirti Nigam
Description : Write a program to create an orphan process.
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
		printf("Child process (PID: %d, Parent PID: %d) started.\n", getpid(), getppid());
		sleep(10);
		printf("Child process (PID: %d) now has new Parent PID: %d\n", getpid(), getppid());
	}
	else{
		printf("Parent process (PID: %d) exiting, Child PID: %d\n", getpid(), pid);
		exit(0);
	}

	return 0;
}

/*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./24
Parent process (PID: 21138) exiting, Child PID: 21139
Child process (PID: 21139, Parent PID: 21138) started.
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ Child process (PID: 21139) now has new Parent PID: 2102

 ********************************************************
 */
