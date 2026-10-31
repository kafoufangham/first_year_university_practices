#include<stdio.h>
int main()
{
	int n;
	int tableau[100];
	printf("how many values do you want to store in the table: ");
	scanf("%i",&n);
	for(int i=0 ; i<n ;i++)
	{
		printf ("what is value number %i: ",i+1);
		scanf("%i", &tableau[i]);
		}
	int min=tableau[0];
	int max=tableau[0];
	for(int j=1 ;j<n ;j++)
	{
		if( max <tableau[j] )
		{
			max=tableau[j];
		}
		if( min >tableau[j] )
		{
			min=tableau[j];
		}
	}
	
	printf("le max:%i,et le min:%i",max,min);
}