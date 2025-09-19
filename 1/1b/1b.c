/*
 *****************************************************
Name: 1b.c
Author: Kirti Nigam
Description : Hard Link using system call.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main(){
  const char *target = "original.txt" ;
  const char *linkpath = "hardlink.txt" ;
  
  FILE *fp = fopen(target,"w") ;
  if(!fp){
    perror("Error creating file") ;
    exit(1) ;
  }
  
  fprintf(fp, "This is original file");
  fclose(fp) ;
  
  if(link(target,linkpath) == -1){
    perror("Error");
    exit(1) ;
  }
  
  printf("Hard link created\n") ;
  return 0 ;
}

/*
 ********************************************************
 OUTPUT

 ./1b
Hard link createdkirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1b$

 ********************************************************
 */
