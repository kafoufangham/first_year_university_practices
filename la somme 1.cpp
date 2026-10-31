#include<stdio.h>
int main()
{
	int n,i,somme;
	float x,m,s;
	printf("what is the value of x : ");
	scanf("%f", &x);
	printf("what os the value of of the power n: ");
	scanf("%i", &n);
	m=1;
	somme=0;
	s=0;
	for(int i=1; i<=n ;i++)
	{
		m=m*x;
		somme=somme+i;
		s=s+(m/somme);
	}
	printf("%f", s);
	return 0;
}