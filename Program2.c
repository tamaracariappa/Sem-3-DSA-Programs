#include<stdio.h>

int main()
{
	char STR[100], PAT[100], REP[100], RES[100], word[100];
	
	printf("Enter Main string: ");
	gets(STR);
	printf("Enter Pattern string: ");
	gets(PAT);
	printf("Enter Replace string: ");
	gets(REP);
	
	int s = 0, p = 0, i, flag, w = 0, index, r;
	for(index = 0; STR[index]!='\0'; index++)
	{
		flag = 1;
		if(STR[index] == PAT[p])
		{
			i = index;
			while('\0' != PAT[p])
			{
				if(STR[i] != PAT[p])
					flag = 0;
				p++;i++;
			}
			p = 0;
			if(flag)
			{
				index = i; r = 0;
				while(REP[r]!='\0')
				{
					word[w] = REP[r];
					r++;
					w++;
				}
				word[w] = ' ';
				w++;
			}
		}
		else
		{
			word[w] = STR[index-1];
			w++; 
			word[w] = ' ';
			w++;
		}
		p = 0;
	}
	printf("\nFinal string: %s", word);
	return 0;
}
				
		
		
