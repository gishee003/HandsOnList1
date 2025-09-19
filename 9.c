/*
 *****************************************************
Name: 9.c
Author: Kirti Nigam
Description : Write a program to print the following information about a given file.
a. inode
b. number of hard links
c. uid
d. gid
e. size
f. block size
g. number of blocks
h. time of last access
i. time of last modification
j. time of last change
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>
#include <time.h>

int main(int argc, char *argv[]){
  struct stat fileStat ;
  
  if(argc!=2){
    printf("Usage: %s <filename>\n",argv[0]) ;
    return 1 ;
  }
  
  if(stat(argv[1],&fileStat) < 0){
    perror("stat");
    return 1;
  }
  
  printf("File: %s\n",argv[1]);
  printf("a. Inode number: %ld\n",(long)fileStat.st_ino);
  printf("b. Number of hardlinks: %ld\n", (long)fileStat.st_nlink);
  printf("c. UID: %d\n", fileStat.st_uid);
  printf("d. GID: %d\n", fileStat.st_gid);
  printf("e. Size: %ld bytes\n", (long)fileStat.st_size);
  printf("f. Block size: %ld bytes\n", (long)fileStat.st_blksize);
  printf("g. Number of blocks: %ld\n", (long)fileStat.st_blocks);
  printf("h. Time of last access: %s", ctime(&fileStat.st_atime));
  printf("i. Time of last modification: %s", ctime(&fileStat.st_mtime));
  printf("j. Time of last status change: %s", ctime(&fileStat.st_ctime));
}

/*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./9 input.txt
File: input.txt
a. Inode number: 150052
b. Number of hardlinks: 1
c. UID: 1000
d. GID: 1000
e. Size: 20 bytes
f. Block size: 4096 bytes
g. Number of blocks: 8
h. Time of last access: Sat Sep  6 18:49:31 2025
i. Time of last modification: Sat Sep  6 18:49:24 2025
j. Time of last status change: Sat Sep  6 18:49:24 2025
 ********************************************************
 */

