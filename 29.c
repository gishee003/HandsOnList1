/*
 *****************************************************
Name: 29.c
Author: Kirti Nigam
Description : Write a program to get scheduling policy and modify the scheduling policy (SCHED_FIFO, SCHED_RR).
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sched.h>
#include <sys/types.h>
#include <errno.h>
#include <string.h>

void print_policy(int policy) {
    switch (policy) {
        case SCHED_OTHER: printf("SCHED_OTHER (Normal)\n"); break;
        case SCHED_FIFO:  printf("SCHED_FIFO (Real-time FIFO)\n"); break;
        case SCHED_RR:    printf("SCHED_RR (Real-time Round Robin)\n"); break;
        default:          printf("Unknown policy (%d)\n", policy);
    }
}

int main() {
    int policy;
    struct sched_param param;

    policy = sched_getscheduler(0);  
    if (policy == -1) {
        perror("sched_getscheduler failed");
        exit(1);
    }

    printf("Current scheduling policy: ");
    print_policy(policy);

    if (sched_getparam(0, &param) == -1) {
        perror("sched_getparam failed");
        exit(1);
    }
    printf("Current priority: %d\n", param.sched_priority);

    param.sched_priority = 10;
    if (sched_setscheduler(0, SCHED_FIFO, &param) == -1) {
        printf("Failed to set SCHED_FIFO: %s\n", strerror(errno));
    } else {
        printf("Scheduling policy changed to SCHED_FIFO with priority 10\n");
    }

    policy = sched_getscheduler(0);
    printf("New scheduling policy: ");
    print_policy(policy);

    if (sched_getparam(0, &param) == 0) {
        printf("New priority: %d\n", param.sched_priority);
    }

    return 0;
}

/*
 ********************************************************
 OUTPUT 

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ gcc 29.c -o 29
 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./29
 Current scheduling policy: SCHED_OTHER (Normal)
 Current priority: 0
 Failed to set SCHED_FIFO: Operation not permitted
 New scheduling policy: SCHED_OTHER (Normal)
 New priority: 0

 ********************************************************
*/
