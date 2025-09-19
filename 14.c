
/*
 *****************************************************
Name: 14.c
Author: Kirti Nigam
Description : Write a program to find the type of a file.
a. Input should be taken from command line.
b. program should be able to identify any type of a file.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *argv[]){
  struct stat fileStat ;
  
  if(argc!=2){
    fprintf(stderr, "Usage: %s <filename>\n", argv[0]);
    exit(EXIT_FAILURE);
  }
  
  if(stat(argv[1],&fileStat) == -1){
    perror("stat");
    exit(EXIT_FAILURE);
  }
  
  printf("File: %s\n", argv[1]);
  
  if(S_ISREG(fileStat.st_mode)){
    printf("Type: Regular file\n");
  }
  else if(S_ISDIR(fileStat.st_mode)){
    printf("Type: Directory\n");
  }
  else if(S_ISLNK(fileStat.st_mode)){
    printf("Type: Symbolic Link\n");
  }
  else if(S_ISCHR(fileStat.st_mode)){
    printf("Type: Character device\n");
  }
  else if(S_ISBLK(fileStat.st_mode)){
    printf("Type: Block Device\n");
  }
  else if(S_ISFIFO(fileStat.st_mode)){
    printf("Type: FIFO (named pipe)\n");
  }
  else if(S_ISSOCK(fileStat.st_mode)){
    printf("Type: Socket\n");
  }
  else{
    printf("Type: Unknown\n");
  }
  
  return 0;
}

/*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./14 test.txt
File: test.txt
Type: Regular file
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./14 1
File: 1
Type: Directory


 ********************************************************
 */
