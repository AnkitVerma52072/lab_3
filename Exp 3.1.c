/*Experiment 3: Conditional Statements
3.1.? ?Write a C program to check whether a number is Even or ODD
*/
#include <stdio.h>
int main()
{
	printf("Name -Ankit Verma\nSAP ID - 590025072 \nCourse - BCA \nBatch-B5");
	printf("\n----------------------------------------------------------------\n"); 

	int n;
	printf("Enter a number");
	scanf("%d",&n);
	if(n%2==0)
	{
		printf("EVEN");
	}
	else
	printf("ODD");
	
}
