/*
 *****************************************************
Name: 12.c
Author: Kirti Nigam
Description : Write a program to find out the opening mode of a file. Use fcntl.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char *argv[]){
  int fd, flags, access_mode ;
  
  if(argc !=2){
    printf("Usage: %s <filename>\n", argv[0]);
    exit(1);
  }
  
  fd = open(argv[1], O_RDWR | O_CREAT, 0644);
  if(fd < 0){
    perror("open");
    exit(1);
  }
  
  flags = fcntl(fd,F_GETFL);
  if(flags<0){
    perror("fcntl");
    close(fd);
    exit(1);
  }
  
  access_mode = flags & O_ACCMODE;
  
  printf("File: %s\n", argv[1]);
  
  if(access_mode == O_RDONLY){
    printf("Opening mode: Read Only\n");
  }
  else if(access_mode == O_WRONLY){
    printf("Opening mode: Write Only\n");
  }
  else if(access_mode == O_RDWR){
    printf("Opening mode: Read Write\n");
  }
  else{
    printf("Unknown mode\n");
  }
  
  close(fd);
  return 0;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./12 test.txt
File: test.txt
Opening mode: Read Write
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$


 ********************************************************
 */
