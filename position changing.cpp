#include<stdio.h>
int main()
{
	int n,t;
	int j=0;
	int vecteur[100];
	printf("how many values you want to add to the table: ");
	scanf("%i",&n);
	for(int i=0 ;i<n ;i++ )
	{
		printf(" value number %i: ",i+1);
		scanf("%i", &vecteur[i]);
		if(vecteur[i]==0)
		{
			t=vecteur[j];
		vecteur[j]=vecteur[i];
		vecteur[i]=t;
		j++;
		}
	}
		for(int i=0 ;i<n ;i++ )
		{
			printf("%i",vecteur[i]);
		}
}