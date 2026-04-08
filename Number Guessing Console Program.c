#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main()
{
	int n, guess, attempts=0;
	srand(time(0));
	n= rand()%100 + 1;
	printf("Welcome to the Number Guessing Console Program!\nProgram created by: Ritika Talwar\n");
	
	do
	{
		printf("Enter your guess: ");
		scanf("%d",&guess);
		attempts++;
		
		if (guess<n)
			printf("Too low! Try again.\n");
		else if (guess>n)
			printf("Too high! Try again.\n");
		else
			printf("Congratulations! You have guessed the correct number %d in %d attempts.\n",n,attempts);
	}
	while (guess!=n);
	return 0;
}
