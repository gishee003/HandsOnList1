/*
 *****************************************************
Name : 30.c
Author : Kirti Nigam
Description : Write a program to run a script at a specific time using a Daemon process.
Date : 6th September 2025
 *****************************************************
*/

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<time.h>

int main(){
	pid_t pid=fork();
	if (pid<0) perror("fork failed");
	if (pid>0) exit(0);
	
	setsid();
	chdir("/");
	close(STDIN_FILENO);
	close(STDOUT_FILENO);
	close(STDERR_FILENO);

	int hour=10;
	int mins=37;

	setenv("TZ", "Asia/Kolkata", 1);
	tzset();


	while(1){
		time_t now=time(NULL);
		struct tm *t=localtime(&now);

		system("sh -c 'echo \"Live at $(date)\" >> /home/kirtinigam003/Desktop/HandsOn List 1/30_log.txt'");

		if (t->tm_hour==hour && t->tm_min==mins){
                        printf("Triggering script at %d %d:",t->tm_hour, t->tm_min);
			system("/home/kirtinigam003/Desktop/HandsOn List 1/30a.sh");
			sleep(60);
		}
	}
	return 0;
}

/*
**********************************************************
OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./30 &
[1] 798903
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ps -p 798903
    PID TTY          TIME CMD
[1]+  Done                    ./30

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ cat deamon.txt
Daemon triggered at Sun Sep  7 10:51:00 AM IST 2025

**********************************************************
*/
