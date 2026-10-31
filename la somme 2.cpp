#include<stdio.h>
main()
{
	int f,i,n;
	float x,m,s;
	printf("what is x: ,n: ");
	scanf("%f%i",&x,&n);
	m=1;
	f=1;
	s=1;
	for(i=1; i<=n ;i++)
	{
		m=m*x;
		f=f*i;
		s=s+(f/m);
	}
	printf("la somme est: %f",s);
}