/*
 *****************************************************
Name: 19.c
Author: Kirti Nigam
Description : Write a program to find out time taken to execute getpid system call. Use time stamp counter.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <stdint.h>

static __inline__ unsigned long long rdtsc(void){
  unsigned int lo, hi;
  __asm__ __volatile__("rdtsc" : "=a"(lo), "=d"(hi));
  return ((unsigned long long)hi << 32) | lo ;
}

int main(){
  unsigned long long start, end;
  pid_t pid;
  
  start = rdtsc();
  
  pid = getpid() ;
  
  end = rdtsc() ;
  
  printf("Process ID: %d\n",pid);
  printf("Time taken for getpid() in CPU cycles: %llu\n", end-start);
  
  return 0;
  
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./19
Process ID: 20798
Time taken for getpid() in CPU cycles: 10603

 ********************************************************
 */
