#include<stdio.h>
void main()
{
	//printing factors
	/*int num,i;
	printf("Enter a number:");
	scanf("%d",&num);
	printf("The factors are:");
	for(i=1;i<=num;i++)
	{
		if(num%i==0)
			printf("%d \n",i);
	}*/
	
	//factorial
	/*int num, i,fact=1;
	printf("Enter a number:");
	scanf("%d",&num);
	for(i=1;i<=num;i++)
	{
		fact=fact*i;
	}
	printf("factorial of %d is %d\n",num,fact);*/
	
	//palindrome
	/*int num,t,r,sum;
	printf("Enter a number:");
	scanf("%d",&num);
	t=num;
	while(num!=0)
	{
		r=num%10;
		sum=sum*10+r;
		num=num/10;		
	}
	printf("%d",sum);
	if(t==sum)
		printf("It is a palindrome number");
	else
		printf("It is not a palindrome number");*/
		
	//prime number
	/*int n=20,i,f=0;
	for(i=1;i<=n;i++)
	{
		if(n%i==0)
			f=f+1;
	}
	if(f==2)
		printf("%d is a prime number",n);
	else
		printf("%d is not a prime number",n);*/
	
	//fibonacci series
	/*int i,n,t1=0,t2=1,nt=0;
	printf("Enter no.of terms:");
	scanf("%d",&n);
	printf("Fibonnaci series:");
	for(i=1;i<=n;++i)
	{
		printf("%d",t1);
		nt=t1+t2;
		t1=t2;
		t2=nt;
		if(i<n){
			printf(", ");
	}}*/
	
	
	
	
	
}