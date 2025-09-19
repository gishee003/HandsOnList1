/*
 *****************************************************
Name: 15.c
Author: Kirti Nigam
Description : Write a program to display the environmental variable of the user (use environ).
Date: 6th September 2025
 *******************************************************
 */

#include <stdio.h>
#include <stdlib.h> 

extern char **environ;

int main(){
  char **env = environ ;
  
  printf("Environment variables:\n");
  
  while(*env){
    printf("%s\n",*env);
    env++;
  }
  
  return 0;
}

 /*
 ********************************************************
 OUTPUT

 kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1$ ./15
Environment variables:
SHELL=/bin/bash
SESSION_MANAGER=local/kirtinigam003:@/tmp/.ICE-unix/2332,unix/kirtinigam003:/tmp/.ICE-unix/2332
QT_ACCESSIBILITY=1
COLORTERM=truecolor
XDG_CONFIG_DIRS=/etc/xdg/xdg-ubuntu:/etc/xdg
XDG_MENU_PREFIX=gnome-
GNOME_DESKTOP_SESSION_ID=this-is-deprecated
GNOME_SHELL_SESSION_MODE=ubuntu
SSH_AUTH_SOCK=/run/user/1000/keyring/ssh
MEMORY_PRESSURE_WRITE=c29tZSAyMDAwMDAgMjAwMDAwMAA=
XMODIFIERS=@im=ibus
DESKTOP_SESSION=ubuntu

 ********************************************************
 */
