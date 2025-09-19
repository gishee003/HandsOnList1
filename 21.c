/*
 *****************************************************
Name: 21.c
Author: Kirti Nigam
Description : FWrite a program, call fork and print the parent and child process id.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>

int main(){
	pid_t pid ;

	pid = fork();

	if(pid < 0){
		perror("fork failed");
		return 1;
	}
	else if(pid == 0){
		printf("Child Process: PID = %d, Parent PID = %d\n", getpid(), getppid());
	}
	else{
		printf("Parent Process: PID = %d, Child PID = %d\n", getpid(), pid);
	}

	return 0;
}
/*
 ********************************************************
 OUTPUT
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./21
Parent Process: PID = 20900, Child PID = 20901
Child Process: PID = 20901, Parent PID = 20900

 ********************************************************
 */
