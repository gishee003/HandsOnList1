/*
 *****************************************************
Name: 2.c
Author: Kirti Nigam
Description : Write a simple program to execute in an infinite loop at the background. Go to /proc directory and
identify all the process related information in the corresponding proc directory.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h> 

int main(){
  for(;;);
  return 0 ;
}

 /*
 ********************************************************
 OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./2 &
[1] 17694
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cd /proc/17694
kirtinigam003@kirtinigam003:/proc/17694$ top

top - 18:23:31 up  7:02,  1 user,  load average: 0.87, 0.41, 0.26
Tasks: 324 total,   2 running, 322 sleeping,   0 stopped,   0 zombie
%Cpu(s):  9.1 us,  0.5 sy,  0.0 ni, 90.2 id,  0.1 wa,  0.0 hi,  0.0 si,  0.0 st 
MiB Mem :  15660.7 total,  10495.0 free,   2868.7 used,   3102.6 buff/cache     
MiB Swap:   4096.0 total,   4096.0 free,      0.0 used.  12792.0 avail Mem 

    PID USER      PR  NI    VIRT    RES    SHR S  %CPU  %MEM     TIME+ COMMAND  
  17694 kirtini+  20   0    2548    968    968 R  99.7   0.0   0:54.43 2     

kirtinigam003@kirtinigam003:/proc/17694$ kill 17694


 ********************************************************
 */
