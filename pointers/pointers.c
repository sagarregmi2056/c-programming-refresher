#include<stdio.h>
#include<string.h>

int main(){

	char info[32];
        char *p;

	strncpy(info,"my name is sagar regmi",31);
	p=info;
 
	p=p+1;
	printf("The pointer is pointing to the value info %s",p);

}

