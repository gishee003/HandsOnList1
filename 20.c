/*
 *****************************************************
Name: 20.c
Author: Kirti Nigam
Description : Find out the priority of your running program. Modify the priority with nice command.
Date: 6th September 2025
 *******************************************************
 */
 

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/time.h>
#include <sys/resource.h>
#include <errno.h>

int main(){
  int priority;
  
  priority = getpriority(PRIO_PROCESS,0);
  if(priority == -1 && errno != 0 ){
    perror("getpriority");
    exit(EXIT_FAILURE);
  }
  printf("Current priority (nice value): %d\n", priority);
  
  if(nice(5) == -1 && errno!=0){
    perror("nice");
    exit(EXIT_FAILURE);
  }
  
  priority = getpriority(PRIO_PROCESS,0);
  if(priority == -1 && errno != 0){
    perror("getpriority");
    exit(EXIT_FAILURE);
  }
  printf("New priority (after nice): %d\n",priority);
  
  return 0;
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./20
Current priority (nice value): 0
New priority (after nice): 5

 ********************************************************
 */
