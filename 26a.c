/*
 *****************************************************
Name: 26a.c
Author: Kirti Nigam
Description : Write a program to execute an executable program.
a. use some executable program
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

	pid = fork() ;

	if(pid<0){
		perror("fork failed");
		exit(1);
	}
	else if(pid ==0){
		printf("Child (PID: %d) executing ls -l...\n",getpid());
		execl("/bin/ls","ls","-l",NULL);

		perror("execl failed");
		exit(1);
	}
	else{
		waitpid(pid, &status,0);
		printf("Parent (PID:%d): Child finished execution.\n", getpid());
	}

	return 0;
}

/*
 ********************************************************
 OUTPUT
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./26a
Child (PID: 21289) executing ls -l...
total 652
drwxrwxr-x 5 kirtinigam003 kirtinigam003  4096 Aug 14 09:44 1
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:55 10
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1429 Sep  6 18:55 10.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:57 11a
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1594 Sep  6 18:57 11a.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:58 11b
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1606 Sep  6 18:59 11b.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16344 Sep  6 18:59 11c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1647 Sep  6 19:00 11c.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16208 Sep  6 19:01 12
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1370 Sep  6 19:03 12.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16216 Sep  6 19:03 13
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1710 Sep  6 19:06 13.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16240 Sep  6 19:07 14
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1634 Sep  6 19:08 14.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16024 Sep  6 19:09 15
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1137 Sep  6 19:10 15.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16464 Sep  6 19:11 16a
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1709 Sep  6 19:13 16a.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16464 Sep  6 19:14 16b
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1706 Sep  6 19:17 16b.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16032 Sep  6 19:19 19
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1048 Sep  6 19:20 19.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 15776 Sep  6 18:21 2
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16184 Sep  6 19:21 20
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1176 Sep  6 19:21 20.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16128 Sep  6 19:22 21
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   900 Sep  6 19:23 21.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16168 Sep  6 19:23 22
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1163 Sep  6 19:24 22.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16208 Sep  6 19:25 23
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1255 Sep  6 19:27 23.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16216 Sep  6 19:28 24
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1137 Sep  6 19:29 24.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16304 Sep  6 19:29 25
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1953 Sep  6 19:30 25.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16264 Sep  6 19:31 26a
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   484 Sep  6 12:32 26a.c
drwxrwxr-x 2 kirtinigam003 kirtinigam003  4096 Sep  6 12:55 26b
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   670 Sep  6 14:54 27a.c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   667 Sep  6 14:58 27b.c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   728 Sep  6 15:07 27c.c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   704 Sep  6 15:07 27d.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16264 Sep  6 15:12 27e
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   697 Sep  6 15:11 27e.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16080 Sep  6 15:29 28
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   939 Sep  6 15:30 28.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16432 Sep  6 15:32 29
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  2137 Sep  6 15:34 29.c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1336 Sep  6 18:26 2.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16168 Sep  6 18:32 3
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16400 Sep  6 15:36 30
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   746 Sep  6 15:36 30.c
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   866 Sep  6 18:32 3.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16184 Sep  6 18:34 4
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   854 Sep  6 18:34 4.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16280 Sep  6 18:36 5
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1995 Sep  6 18:39 5.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16136 Sep  6 18:40 6
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1124 Sep  6 18:41 6.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16208 Sep  6 18:43 7
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1386 Sep  6 18:45 7.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16176 Sep  6 18:48 8
-rw-rw-r-- 1 kirtinigam003 kirtinigam003   849 Sep  6 18:49 8.c
-rwxrwxr-x 1 kirtinigam003 kirtinigam003 16136 Sep  6 18:52 9
-rw-rw-r-- 1 kirtinigam003 kirtinigam003  1919 Sep  6 18:53 9.c
-rw-r--r-- 1 kirtinigam003 kirtinigam003    35 Sep  6 19:23 output.txt
-rw-r-Sr-- 1 kirtinigam003 kirtinigam003    30 Sep  6 19:02 test.txt
-rw-r--r-- 1 kirtinigam003 kirtinigam003    30 Sep  6 18:55 textfile.txt
Parent (PID:21288): Child finished execution.

 ********************************************************
 */
