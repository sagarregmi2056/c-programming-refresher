#include<stdio.h>

int main()

{
	int arr[5]={1,22,44,33,22};

	int *ptr;

        ptr=arr;
        printf("The value of the arrays are\n");

	for(int i=0;i<5;i++){
	
		printf("%d\n",arr[i]);
	}

	printf("The address of those variables are \n");
	for(int i=0;i<5;i++){
	
		printf("%p \n",&arr[i]);


	}

	printf(" %p The value pointer ptr refer to the first address of the array \n",ptr);

}

