#include<stdio.h>
#include<ctype.h>
#include<math.h>

#define max 30
int top = -1;
double stack[max];
double num1, num2, res;

double pop()
{
	return stack[top--];
}

void push(char num)
{
	stack[++top] = num;
}

double operation(char c)
{
	switch(c)
	{
		case '+':
			return num1+num2;
		case '-':
			return num1-num2;
		case '*':
			return num1*num2;
		case '/':
			return num1/num2;
		case '%':
			return (int)num1%(int)num2;
		case '^':
		case '$':
			return pow(num1,num2);
	}

}

int main()
{
	char character, postfix[max];
	int i; 			
	
	printf("Enter postfix expression: ");
	scanf("%s",postfix);
	
	for(i = 0; postfix[i]!='\0'; i++)
	{
		
		character = postfix[i];
		
		if(isdigit(character))		//checks if character is a number 
			push(character-'0');		//insert operand and hold next available position
		else
		{
			num2 = pop();
			num1 = pop();
			
			res = operation(character);
			push(res);
		}
	}

	printf("Result:%f\n", pop());
	
}

				
		
		
