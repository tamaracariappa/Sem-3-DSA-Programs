#include<stdio.h>
#define max 5
int top = -1;
int stack[max];

int pop()
{
	if(top != -1)
		return stack[top--];
	else
	{
		printf("Underflow\n");
		return 0;
	}
}

void push(int num)
{
	if(top == max - 1)
		printf("Overflow\n");
	else
	{
		printf("Element added\n");
		stack[++top] = num;
	}
}

int pal()
{
	int i = 0, j = top;
	while(i!=j)
	{
		if(stack[i++]!=stack[j--])
			return 0;
	}
	return 1;
}

void disp()
{
	printf("Stack Status:\n");
	for( int i = top; i>-1;i--)
		printf("%d\n", stack[i]);
}

int main()
{
	int ch, element;
	while(1)
	{
		printf("\n\n***Menu***:\n1. Push\n2. Pop\n3. Palindrome\n4. Display\n5. Exit\nEnter your choice: ");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				printf("Enter element: ");
				scanf("%d", &element);
				push(element);
				break;
			case 2:
				element = pop();
				if(element)
					printf("Element removed: %d", element);
				break;
			case 3:
				element = pal();
				if(element)
					printf("Palindrome");
				else
					printf("Not a palindrome");
				break;					
			case 4:
				disp();
				break;
			case 5:
				return 0;
			default:
				printf("Invalid Option");
				break;
		}
	}
}
				
		
		
