/*
 *****************************************************
Name: 28.c
Author: Kirti Nigam
Description : Write a program to get maximum and minimum real time priority.
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <sched.h>

int main(){
	int max_fifo, min_fifo ;
	int max_rr, min_rr ;

	max_fifo = sched_get_priority_max(SCHED_FIFO);
	min_fifo = sched_get_priority_min(SCHED_FIFO);

	max_rr = sched_get_priority_max(SCHED_RR);
	min_rr = sched_get_priority_min(SCHED_RR);

	printf("SCHED_FIFO: Min Priority = %d, Max Priority = %d\n", min_fifo, max_fifo);
	printf("SCHED_RR: Min Priority = %d, Max Priority = %d\n", min_rr, max_rr);

	return 0;
}

/*
 *****************************************************
 OUTPUT - 

 SCHED_FIFO: Min Priority = 1, Max Priority = 99
 SCHED_RR: Min Priority = 1, Max Priority = 99

 *****************************************************
*/
