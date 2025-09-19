/*
 *****************************************************
Name: 3.c
Author: Kirti Nigam
Description : Write a program to create a file and print the file descriptor value. Use creat ( ) system call
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>

int main() {
    int fd1 = creat("myfile.txt",0644);

    if(fd1 == -1){
	    perror("creat failed");
	    exit(1);
    }

    printf("File created succesfully.\n");
    printf("File descriptor value: %d\n",fd1);
  
  
    close(fd1);
    
    return 0;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./3
File created succesfully.
File descriptor value: 3

 ********************************************************
 */

