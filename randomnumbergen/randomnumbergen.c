#include<stdio.h>
#include<stdlib.h>
#include <unistd.h>

int gen_random_number(){

	int x;
	x= rand();

	return x;
}


int main(){

        int pid;

	pid= getpid();

	printf("The pid value is %d",pid);

        srand(pid);
         int randomnumber;
	randomnumber= gen_random_number();

	printf("The random number is \n %d",randomnumber);
}

