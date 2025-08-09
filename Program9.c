#include<stdio.h>
#include<stdlib.h>
#include<math.h>

typedef struct SCLL{									//Singly linked circular list
	int coeff;				//coefficient of term
	int px; 				//power of x
	int py;					//power of y
	int pz;					//power of z
	struct SCLL *next;		//address of next term
}term;

term	*h = NULL,			//location of first term of P(x)
		*h1 = NULL,			//location of first term of P1(x)
		*h2 = NULL,			//location of first term of P2(x)
		*h3 = NULL,			//location of first term of P3(x) = P1(x) + P2(x)
		*temp, *p;

//create one Polynomial term - allocation and input
void createTerm(){
	temp = (term*) malloc(sizeof(term));	//returned memory location to pointer temp
	
	//inputing values storing in memory
	printf("\nInput term:\ncoefficient: ");
	scanf("%d",&temp->coeff);
	printf("Power of x: ");
	scanf("%d",&temp->px);
	printf("Power of y: ");
	scanf("%d",&temp->py);
	printf("Power of z: ");
	scanf("%d",&temp->pz);
	
	temp->next = NULL;			//next value is null
}


void createPolynomial(int n, term **head){			//n terms, pointer of pointer since it will only change value of local variable otherwise
	for(int i = 0; i<n; i++){
		createTerm();								//term created with location temp
		if(*head == NULL){
			*head = temp;
		}
		else{
			p = *head;
			while(p->next != *head)
				p = p->next;
			p->next = temp;
		}
		temp->next = *head;
	}		
}

void displayPolynomial(term *head){
	if(head==NULL){
		printf("No Polynomial");
		return;
	}
	printf("Polynomial:\n\t");
	p = head;		//p stores address of first node
	while(p->next != head){
		printf("%d\tX%d\tY%d\tZ%d\n\t+",p->coeff, p->px, p->py, p->pz);
		p = p->next;
	};
	printf("%d\tX%d\tY%d\tZ%d\n",p->coeff, p->px, p->py, p->pz);
}

void evaluatePolynomial(int x, int y, int z){
	if(h == NULL){		
		printf("No Polynomial");
		return;
	}
	int s = 0;
	p = h;
	do{
		s+=(p->coeff*pow(x,p->px)*pow(y,p->py)*pow(z,p->pz));
		p = p->next;
	}while(p->next!=h);
	s+=(p->coeff*pow(x,p->px)*pow(y,p->py)*pow(z,p->pz));
	printf("Result of Polynomial: %d",s);
}

void addPolynomials(int n){
	term *p1 = h1,			//to traverse through P1(x)
		 *p2 = h2,			//to traverse through P2(x)
		 *p3 = h3;			//to traverse through P3(x)
	
	int flag, i, match_found[n];

	//for p2 an array where if match of powers is found, value turns to 1 else remains 0
	for(i = 0; i<n; i++)
		match_found[i] = 0;

	if(h1==NULL || h2==NULL){
		printf("No Polynomial");
		return;
	}

	//loop to start addition
	do{
		p2 = h2;									//p2 holds first term of P2(x)
		flag = 0;									//no addition found
		i = 0;										//stores term of p2;
		do{
			if(p1->px == p2->px && p1->py == p2->py && p1->pz == p2->pz){

				match_found[i] = 1;

				//create term for P3(x)
				temp = (term*)malloc(sizeof(term));			//allocating memory for term of P3(x)
				if(p3==NULL)								//check if there exists terms in P3(x)
					h3 = p3 = temp;
				else{								
					while(p3->next!=h3)						//traverse through until p3 is at the last term
						p3=p3->next;
					p3->next = temp;						//p3 stores address of last term
					p3 = p3->next;								//p3 stores new term location
				}
				temp->next = h3;							//link list circularly

				p3->coeff = p1->coeff + p2->coeff;
				p3->px = p1->px;
				p3->py = p1->py;
				p3->pz = p1->pz;
				flag = 1;
			}
			p2 = p2->next;
			i++;
			if(flag)
				break;
		}while(p2!=h2);
		//term match not found in P1(x)
		if(!flag){
			//create term for P3(x)
			temp = (term*)malloc(sizeof(term));			//allocating memory for term of P3(x)
			if(p3==NULL)								//check if there exists terms in P3(x)
				h3 = p3 = temp;
			else{								
				while(p3->next!=h3)						//traverse through until p3 is at the last term
					p3=p3->next;
				p3->next = temp;						//p3 stores address of last term
				p3 = p3->next;								//p3 stores new term location
			}
			temp->next = h3;							//link list circularly
			p3->coeff = p1->coeff;
			p3->px = p1->px;
			p3->py = p1->py;
			p3->pz = p1->pz;
		}
		p1 = p1->next;
	}while(p1!=h1);
	p2 = h2;
	for(i = 0; i<n; i++){
		if(!match_found[i]){
			temp = (term*)malloc(sizeof(term));			//allocating memory for term of P3(x)
			if(p3==NULL)								//check if there exists terms in P3(x)
				h3 = p3 = temp;
			else{								
				while(p3->next!=h3)						//traverse through until p3 is at the last term
					p3=p3->next;
				p3->next = temp;						//p3 stores address of last term
				p3 = p3->next;								//p3 stores new term location
			}
			temp->next = h3;							//link list circularly
			p3->coeff = p2->coeff;
			p3->px = p2->px;
			p3->py = p2->py;
			p3->pz = p2->pz;
		}
		p2 = p2->next;
	}
}		


int main(){

	int ch, terms, xp, yp, zp;
	while(1){
		printf("\n\n**MENU**\n1. Represent and evauluate polynomial\n2. Add two polynomials\n3. Exit\nEnter your choice: ");
		scanf("%d",&ch);
		switch(ch){
			case 1:
				printf("\nEnter number of terms of P(x): ");
				scanf("%d",&terms);
				createPolynomial(terms, &h);

				displayPolynomial(h);

				printf("\nEnter value of x: ");
				scanf("%d",&xp);
				printf("Enter value of y: ");
				scanf("%d",&yp);
				printf("Enter value of z: ");
				scanf("%d",&zp);
				evaluatePolynomial(xp, yp, zp);

				break;
			case 2:
				printf("\nEnter number of terms of P1(x): ");
				scanf("%d",&terms);
				createPolynomial(terms, &h1);
				printf("\nEnter number of terms of P2(x): ");
				scanf("%d",&terms);
				createPolynomial(terms, &h2);

				addPolynomials(terms);
				displayPolynomial(h3);
				break;
			case 3:
				free(h);
				free(h1);
				free(h2);
				free(h3);
				return 0;
			default:
				printf("Invalid Option");
				break;
		}
	}
}
