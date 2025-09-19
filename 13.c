/*
 *****************************************************
Name: 13.c
Author: Kirti Nigam
Description : Write a program to wait for a STDIN for 10 seconds using select. Write a proper print statement to
verify whether the data is available within 10 seconds or not (check in $man 2 select).
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/select.h>

int main(){
  fd_set readfds ;
  struct timeval timeout ;
  int ret ;
  
  FD_ZERO(&readfds);
  
  FD_SET(STDIN_FILENO, &readfds) ;
  
  timeout.tv_sec = 10 ;
  timeout.tv_usec = 0 ;
  
  printf("Waiting for input on STDIN (10 seconds)...\n") ;
  
  ret = select(STDIN_FILENO + 1, &readfds, NULL, NULL, &timeout) ;
  
  if(ret == -1){
    perror("select");
    exit(EXIT_FAILURE);
  }
  else if(ret == 0){
    printf("Timeout: No data entered within 10 seconds. \n");
  }
  else{
    if(FD_ISSET(STDIN_FILENO,&readfds)){
      printf("Data is available on STDIN!") ;
      char buffer[1024]  ;
      ssize_t n = read(STDIN_FILENO,buffer,sizeof(buffer)-1);
      if(n>0){
        buffer[n] = '\0' ;
        printf("You entered: %s\n", buffer);
      }
    }
  }
  
  return 0 ;
}

 /*
 ********************************************************
 OUTPUT

 Case 1 :

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./13
Waiting for input on STDIN (10 seconds)...
Timeout: No data entered within 10 seconds.

Case 2 :

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./13
Waiting for input on STDIN (10 seconds)...
Hello Kirti
Data is available on STDIN!You entered: Hello Kirti


 ********************************************************
 */
