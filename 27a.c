/*
 *****************************************************
Name: 27a.c
Author: Kirti Nigam
Description : Write a program to execute ls -Rl by the following system calls
a. execl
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
                execl("/bin/ls","ls","-Rl",NULL);

                perror("execl failed");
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
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./27a
Child (PID: 21466) executing ls -Rl...
.:
total 708
drwxrwxr-x 5 kirtinigam003 kirtinigam003  4096 Aug 14 09:44 1
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:55 10
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1429 Sep  6 18:55 10.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:57 11a


 ********************************************************
 */

