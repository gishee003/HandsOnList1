/*
 *****************************************************
Name: 26b.c
Author: Kirti Nigam
Description : Write a program to execute an executable program.
b. pass some input to an executable program. (for example execute an executable of $./a.out name)
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(){
	pid_t pid;
	int status;

	pid = fork();

	if(pid<0){
		perror("fork failed");
		exit(1);
	}
	else if(pid == 0){
		printf("Child (PID: %d) executing ./hello Kirti...\n",getpid());
		execl("./hello","hello","Kirti",NULL);

		perror("execl failed");
		exit(1);
	}
	else{
		waitpid(pid,&status,0);
		printf("Parent (PID: %d): Child finished execution.\n", getpid());
	}

	return 0;
}
/*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./26b
Child (PID: 21397) executing ./hello Kirti...
Hello, Kirti!
Parent (PID: 21396): Child finished execution.

 ********************************************************
 */
