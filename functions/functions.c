#include<stdio.h>


int area_of_triangle(int base,int height){

	return (base*height)/2;
}



int main(){

	int a, b, h;

	printf("Enter the height");
	//above we are not using \n thats why we will be using fflush method and flush it using stdout
	fflush(stdout);

	scanf("%d", &h);

	printf("Enter the base");

	fflush(stdout);

	scanf("%d", &b);
	a= area_of_triangle(b,h);

	printf("The area of triangle is:\n %d",a);

	return 0;
}


