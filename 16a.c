/*
 *****************************************************
Name: 16a.c
Author: Kirti Nigam
Description : Write a program to perform mandatory locking.
a. Implement write lock
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>

int main(int argc, char *argv[]){
  int fd;
  struct flock lock;
  char cmd[256];
  
  if(argc!=2){
    fprintf(stderr,"Usage: %s <filename>\n",argv[0]);
    exit(EXIT_FAILURE);
  }
  
  fd = open(argv[1], O_RDWR | O_CREAT, 0664);
  if(fd == -1){
    perror("open");
    exit(EXIT_FAILURE);
  }
  
  snprintf(cmd, sizeof(cmd), "chmod g+s g-x %s",argv[1]) ;
  if(system(cmd) == -1){
    perror("system");
    close(fd);
    exit(EXIT_FAILURE);
  }
  
  printf("Mandatory locking enabled on file: %s\n", argv[1]); 
  
  lock.l_type = F_WRLCK ;
  lock.l_whence = SEEK_SET;
  lock.l_start =0;
  lock.l_len = 0 ;
  
  if(fcntl(fd,F_SETLK,&lock)==-1){
    perror("fcntl - locking");
    close(fd);
    exit(EXIT_FAILURE);
  }
  
  printf("Write lock acquired. Press enter to release...\n") ;
  getchar();
  
  lock.l_type = F_UNLCK ;
  if(fcntl(fd,F_SETLK,&lock)==-1){
    perror("fcntl - unlocking");
    close(fd);
    exit(EXIT_FAILURE);
  }
  
  printf("Lock released.\n");
  close(fd);
  
  return 0 ;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./16a test.txt
chmod: cannot access 'g-x': No such file or directory
Mandatory locking enabled on file: test.txt
Write lock acquired. Press enter to release...

Lock released.

 ********************************************************
 */
