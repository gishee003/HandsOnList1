/*
 *****************************************************
Name: 11b.c
Author: Kirti Nigam
Description : Write a program to open a file, duplicate the file descriptor and append the file with both the
descriptors and check whether the file is updated properly or not.
a.Using dup2
Date: 6th September 2025
 *******************************************************
 */
 

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
  int fd1, fd2, fd_read;
  ssize_t n ;
  char buffer[1024];
  
  fd1 = open("test.txt", O_WRONLY | O_CREAT | O_APPEND | O_TRUNC, 0644);
  if(fd1 < 0){
    perror("open");
    exit(1);
  }
  
  fd2 = 10;
  if(dup2(fd1,fd2) < 0){
    perror("dup2");
    close(fd1);
    exit(1);
  }
  
  printf("Original FD: %d, Duplicate FD(via dup2): %d\n",fd1,fd2);
  
  n=write(fd1, "Hello from fd1\n",15);
  if(n<0){
    perror("write fd1");
  }
  
  n=write(fd2, "Hello from fd2\n",15);
  if(n<0){
    perror("write fd2");
  }
  
  close(fd1);
  close(fd2);
 
  
  fd_read = open("test.txt", O_RDONLY);
  if(fd_read<0){
    perror("open for read");
    exit(1);
  }
  
  printf("\nContents of file test.txt:\n");
  while((n=read(fd_read,buffer,sizeof(buffer)-1)) > 0){
    buffer[n] = '\0' ;
    printf("%s",buffer);
  }
  
  close(fd_read) ;
  
  return 0;
}

 /*
 ********************************************************
 OUTPUT
 
 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./11b
Original FD: 3, Duplicate FD(via dup2): 10

Contents of file test.txt:
Hello from fd1
Hello from fd2

 ********************************************************
 */
