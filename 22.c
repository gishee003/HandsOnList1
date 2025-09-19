/*
 *****************************************************
Name: 22.c
Author: Kirti Nigam
Description : Write a program, open a file, call fork, and then write to the file by both the child as well as the
parent processes. Check output of the file.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>
#include <sys/types.h>
#include <sys/stat.h>

int main(){
	int fd;
	pid_t pid;
	
	fd = open("output.txt", O_CREAT | O_WRONLY | O_TRUNC, 0644);
	if(fd<0){
		perror("open failed");
		exit(1);
	}

	pid = fork();

	if(pid <0){
		perror("fork failed");
		exit(1);
	}
	else if(pid == 0){
		write(fd, "Hello from Child\n",17);
	}
	else{
		write(fd,"Hello from Parent\n",18);
	}

	close(fd);

	return 0;
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./22
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cat output.txt
Hello from Parent
Hello from Child
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$

 ********************************************************
 */
