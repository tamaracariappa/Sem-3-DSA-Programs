#include<stdio.h>
#define max 6
int f = -1, r = -1;
char queue[max];

void dequeue()
{
	if(f==-1 && r==-1)
		printf("\nUnderflow\n");
	else
	{
		char c = queue[f];
		if(f==r)
			f=r=-1;
		else
			f = (f+1)%max;
		printf("\nElement removed: %c", c);
	}
	
}

void enqueue(char c)
{
	if((r+1)%max == f)
		printf("\nOverflow\n");
	else 
	{
		printf("\nElement added: %c\n",c);
		if(f==-1 && r==-1)
			f++;
		queue[++r] = c;
	}
}

void disp()
{
	printf("\nQueue Status:\n");
	if(f==-1 && r==-1)
		printf("Queue Empty");
	else
	{
		int i;
		for( i = f; i!=r; i = (i+1)%max)
			printf("%c\n", queue[i]);
		printf("%c\n", queue[i]);
	}
}

int main()
{
	int ch;
	while(1)
	{
		printf("\n\n***Menu***:\n1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\nEnter your choice: ");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				char element;
				printf("Enter element: ");
				scanf(" %c", &element);
				enqueue(element);
				break;
			case 2:
				dequeue();
				break;
			case 3:
				disp();
				break;
			case 4:
				return 0;
			default:
				printf("Invalid Option");
				break;
		}
	}
}
				
		
		
