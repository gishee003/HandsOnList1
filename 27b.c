/*
 *****************************************************
Name: 27b.c
Author: Kirti Nigam
Description : Write a program to execute ls -Rl by the following system calls
b. execlp
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main(){
        pid_t pid;
        int status;

        pid = fork();

        if(pid<0){
                perror("fork failed");
                exit(1);
        }
        else if(pid == 0){
                printf("Child (PID: %d) executing ls -Rl...\n",getpid());
                execlp("ls","ls","-Rl",NULL);

                perror("execlp failed");
                exit(1);
        }
        else{
                waitpid(pid,&status,0);
                printf("Parent (PID: %d): Child finished execution.\n", getpid());
        }

        return 0;
}

/*
 ********************************************************
 OUTPUT
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./27b
Child (PID: 21528) executing ls -Rl...
.:
total 724
drwxrwxr-x 5 kirtinigam003 kirtinigam003  4096 Aug 14 09:44 1
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:55 10
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1429 Sep  6 18:55 10.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:57 11a


 ********************************************************
 */
