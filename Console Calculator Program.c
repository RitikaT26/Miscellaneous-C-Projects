#include<stdio.h>

double add(double a, double b)
{
	return a+b;
}
double sub(double a, double b)
{
	return a-b;
}
double mul(double a, double b)
{
	return a*b;
}
double div(double a, double b)
{
	return a/b;
}

int main()
{
	double n1,n2;
	char sign;
	printf("Welcome to the Calculator Console Program!\nProgram created by: Ritika Talwar\n");
	while (1)
	{
	printf("Enter the two numbers: ");
	scanf("%lf %lf",&n1,&n2);
	printf("Enter the operation sign (+,-,*,/): ");
	scanf(" %c",&sign);
	
	switch(sign)
	{
		case '+':
		{
			printf("%lf + %lf = %lf\n",n1,n2,add(n1,n2));
			break;
		}
		case '-':
		{
			printf("%lf - %lf = %lf\n",n1,n2,sub(n1,n2));
			break;
		}
		case '*':
		{
			printf("%lf * %lf = %lf\n",n1,n2,mul(n1,n2));
			break;
		}
		case '/':
		{
			if (n2==0)
			{
				printf("Error. Division by 0 not possible. \n");
			}
			else
				printf("%lf / %lf = %lf\n",n1,n2,div(n1,n2));
			break;			
		}
		default:
			printf("Incorrect Operator Chosen.\n");
	}
	int opt;
	printf("Do you want to continue? (1 for Yes and 0 for No)\n");
	scanf("%d",&opt);
	if (opt==0)
	{
		printf("You are exiting the program. Thank you!\n");
		break;
	}
	}	
	return 0;
}
