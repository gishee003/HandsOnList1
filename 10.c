/*
 *****************************************************
Name: 10.c
Author: Kirti Nigam
Description : Write a program to open a file with read write mode, write 10 bytes, move the file pointer by 10
bytes (use lseek) and write again 10 bytes.
a. check the return value of lseek
b. open the file with od and check the empty spaces in between the data.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(){
  int fd ;
  ssize_t n ;
  off_t offset ;
  char buf1[11] = "AAAAAAAAAA";
  char buf2[11] = "BBBBBBBBBB" ;
  
  fd = open("textfile.txt", O_RDWR | O_CREAT | O_TRUNC, 0644);
  if(fd < 0 ) {
    perror("open");
    exit(1);
  }
  
  n = write(fd,buf1,10);
  
  offset = lseek(fd,10,SEEK_CUR);
  printf("Current file offset after lseek: %ld\n", (long)offset) ;
  
  n=write(fd,buf2,10);
  
  close(fd);
  
  printf("\nFile contents using od -c:\n");
  system("od -c textfile.txt");
  
  return 0;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./10
Current file offset after lseek: 20

File contents using od -c:
0000000   A   A   A   A   A   A   A   A   A   A  \0  \0  \0  \0  \0  \0
0000020  \0  \0  \0  \0   B   B   B   B   B   B   B   B   B   B
0000036

 ********************************************************
 */
