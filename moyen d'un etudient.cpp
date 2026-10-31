#include<stdio.h>
int main()
{
	int n;
	int s=0;
	int t=0;
	int mq[100];
	printf("how many subject : ");
	scanf("%i",&n);
	for(int i=0 ;i<n*2 ;)
	{
		printf(" what is the note for subject number %i: ",i+1);
		scanf("%i",&mq[i]);
		int j=mq[i];
		i++;
		printf("what is the subject's qualification: ");
		scanf("%i",&mq[i]);
		i++;
		t=t+mq[i];
		s=s+mq[i]*j;
	}
	
	printf("the finale grade is :%f",(float)(s/t));
}