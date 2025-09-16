#include <stdio.h>
#include<math.h>
void main()
{	
	//memory allocation
	/*unsigned int b;
	printf("No.of bytes for unsigned int:%d\n",sizeof(b));
	long int a;
	printf("No.of bytes for long int:%d\n",sizeof(a));
	signed int c;
	printf("No.of bytes for signed int:%d\n",sizeof(c));
	long long int d;
	printf("No.of bytes for long long int:%d\n",sizeof(d));
	short int e;
	printf("No.of bytes for unsigned int:%d\n",sizeof(e));*/

	//even or odd
	/*int num;
	printf("Enter a number:");
	scanf("%d",&num);
	if(num%2==0)
		printf("It's an even number");
	else
		printf("It's not an even number");
	*/
	
	//operations
	
	int a,b,op;
	printf("Enter the operation you want to perform:");
	scanf("%c",&op);
	printf("Enter two numbers:");
	scanf("%d %d",&a,&b);
	switch(op)
	{
		case '+':printf("The addition is %d",(a+b));
				 break;
		case '-':printf("The subtraction is %d",(a-b));
				 break;
		case '*':printf("The multiplication is %d",(a*b));
				 break;
		case '/':printf("The division is %d",(a/b));
				 break;
		case '%':printf("The remainder is %d",(a%b));
				 break;
		case '^':printf("The power is %d",(a^b));
				 break;	
	}

	//swapping numbers with and without using another variable
	/*	
	int a=10,b=20,c;
	printf("Before swaing:a=%d b=%d\n",a,b);
	c=a+b;
	a=c-a;
	b=c-b;
	printf("swaped numbers:a=%d b=%d",a,b);
	
	printf("Before swaing:a=%d b=%d\n",a,b);
	a=a+b;
	a=a-b;
	b=a-b;
	printf("swaped numbers:a=%d b=%d",a,b);*/
	
	//checking whether the number is +ve -ve or 0
	/*
	int num;
	printf("Enter a integer:");
	scanf("%d",&num);
	if(num>0)
		printf("%d is positive.",num);
	else if(num<0)
		printf("%d is negative.",num);
	else
		printf("%d is a zero value.",num);
	*/
	
	//perfect square or not
	/*int n,root;
	printf("enter a number:");
	scanf("%d",&n);
	if(n<0)
	{
		printf("It's not a perfect square");
	}
	else
	{
		root=sqrt(n);
		if(root*root==n)
		{
			printf("It's a perfect square");
		}
		else
		{
			printf("It's not a perfect square");
		}
	}*/
	
}