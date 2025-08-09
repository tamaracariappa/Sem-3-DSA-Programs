#include<stdio.h>
#include<ctype.h>

#define max 30
int top = -1;
char operator_stack[max];

char pop()
{
	return operator_stack[top--];
}

void push(char num)
{
	operator_stack[++top] = num;
}

int precedence(char c)
{
	switch(c)
	{
		case '(':
			return 0;
		case '+':
		case '-':
			return 1;
		case '*':
		case '/':
		case '%':
			return 2;
		case '^':
		case '$':
			return 3;
	}

}

int main()
{
	char infix[max], character, postfix[max], element;
	int j = 0, i; 			//holds position of postfix expresson
	
	printf("Enter infix expression: ");
	scanf("%s",infix);
	
	for(i = 0; infix[i]!='\0'; i++)
	{
		character = infix[i];
		//printf("%c\n",character);
		if(isalnum(character))		//checks if character is a number or an alphabet (operand)
			postfix[j++] = character;		//insert operand and hold next available position
		else if(character == '(')
		{
			push(character);
		}		
		else if(character ==')')
		{	
			printf("Yes\n");
			while(operator_stack[top] != '(')
			{
				printf("No\n");
				postfix[j++] = pop();
			}
			top--;
		}
		else
		{
			while(precedence(operator_stack[top]) >= precedence(character) &&top!=-1)
			{
				element = pop();
				if(element>'\0')
					postfix[j++] = element;
			}
		}
		printf("%s",operator_stack);
	}
	

	postfix[j] = '\0';
	printf("Postfix expression: %s\n", postfix);
	
}

				
		
		
