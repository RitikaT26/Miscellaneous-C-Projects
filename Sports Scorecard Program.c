#include<stdio.h>
#include<stdlib.h>
struct score
{
	char team[20];
	int gp,gw,gl,points;
	float sr;
};
void recAdd(struct score gs[],int recno)
{
	for (int i=0;i<recno;i++)
	{
		printf("Enter Team Name for Team %d: ",i+1);
		scanf("%19s",gs[i].team);
		printf("Enter Number of Games Played by Team %d: ",i+1);
		scanf("%d",&gs[i].gp);
		printf("Enter Number of Games Won by Team %d: ",i+1);
		scanf("%d",&gs[i].gw);
		printf("Enter Number of Games Lost by Team %d: ",i+1);
		scanf("%d",&gs[i].gl);
		if (gs[i].gp < 0 || gs[i].gw < 0 || gs[i].gl < 0) 
		{
			printf("Error: Values cannot be negative.\n");
			return;
		}
		if (gs[i].gw + gs[i].gl > gs[i].gp) 
		{
			printf("Error: Wins + Losses cannot exceed total games played.\n");
			return;
		}

		gs[i].points=2*gs[i].gw;
		if (gs[i].gp !=0)
			gs[i].sr= ((float)(gs[i].gw)/gs[i].gp)*100;
		else
			gs[i].sr=0.0;
	}
	printf("\nTeam Record Inserted. \n");
}
void pointstablesort(struct score gs[],int recno)
{
	struct score temp;
	for (int i=0;i<recno-1;i++)
	{
		for (int j=0;j<recno-i-1;j++)
		{
			if (gs[j].points < gs[j+1].points|| (gs[j].points==gs[j+1].points && gs[j].sr < gs[j+1].sr))
			{
				temp= gs[j];
				gs[j]= gs[j+1];
				gs[j+1]= temp;
			}
			/*
			else if (gs[j].points==gs[j+1].points)
			{
			 	if (gs[j].sr < gs[j+1].sr)
			 	{
					temp= gs[j];
					gs[j]= gs[j+1];
					gs[j+1]= temp;
				}
			}
			*/
		}
    }
}
void displayRec(struct score gs[],int recno)
{
	printf("\nPOINTS TABLE: \n");
	printf("Team Name\tGames Played\tGames Won\tGames Lost\tPoints\tWin Percentage\n");
	for (int i=0;i<recno;i++)
	{
		printf("%s\t%d\t%d\t%d\t%d\t%.2f\n", gs[i].team, gs[i].gp, gs[i].gw,gs[i].gl,gs[i].points,gs[i].sr);
	}
}
int main()
{
	int recno;
	printf("Enter Number of Records: ");
	scanf("%d",&recno);
	if (recno <= 0) 
	{
        printf("Invalid number of records. Exiting...\n");
        return 1;
    }
	struct score gs[recno];
	recAdd(gs,recno);
	pointstablesort(gs,recno);
	displayRec(gs,recno);
	
	return(0);
}
