#include<stdio.h>
int main()
//you can not add two i++ into one loop because the loop will not chevk if i is less or equal to n 
{
	int n,f,i;
	float s,m,x;
	printf("what is x: ");
	scanf("%f",&x);
	printf("what is n: ");
	scanf("%i",&n);
	f=0;
	m=1;
	s=1;
	for(i=1 ;i<=n ;)
	{
		f=f+i;
		m=m*x;
		s=s+(f/m);
		i++;
		if(i+1<=n)
		{
			f=f+i;
		m=m*x;
		s=s-(m/f);
		}
		i++;
	}
	printf("la somme est :%f",s);
	}
	
	