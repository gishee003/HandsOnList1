<< "COMMENT"

 *****************************************************
Name: 1a.sh
Author: Kirti Nigam
Description : Soft Link using shell command.
Date: 6th September 2025
 *******************************************************

COMMENT

#!/bin/bash

echo "Hello, this is original file" > original.txt 

ln -s original.txt softlink.txt 

echo "Soft link created: softlink.txt -> original.txt" 
	

<< "COMMENT"

OUTPUT

kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1a$ chmod +x 1a.sh
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1a$ ./1a.sh
Soft link created: softlink.txt -> original.txt
kirtinigam003@kirtinigam003:~/Desktop/HandsOn List 1/1/1a$ 


COMMENT
