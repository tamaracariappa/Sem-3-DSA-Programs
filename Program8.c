#include<stdio.h>
#include<stdlib.h>

typedef struct Doubly_linked_list{
	struct Doubly_linked_list *prev;
	char ssn[10];
	char name[10];
	char dept[10];
	char desig[10];
	int sal;
	char phno[11];
	struct Doubly_linked_list *next;
}node;

node *first = NULL,		//stores address of first node
	 *last = NULL,		//stores adress of last node
	 *temp;
	
//CREATE DOUBLY LINKED LIST - allocation of memory and input
void CreateNode(){
	temp = (node*) malloc(sizeof(node));	//returned memory location to pointer temp
	
	//inputing values storing in memory
	printf("\nInput Details:\nSSN: ");
	scanf("%s",temp->ssn);
	printf("Name: ");
	scanf(" %s",temp->name);
	printf("Department: ");
	scanf(" %s",temp->dept);
	printf("Designation: ");
	scanf(" %s",temp->desig);
	printf("Salary: ");
	scanf("%d",&temp->sal);
	printf("Phone Number: ");
	scanf(" %s",temp->phno);
	
	temp->prev = NULL;		//prev value is null
	temp->next = NULL;		//next value is null
}

void insertLast(){
	CreateNode();
	if(last==NULL && first==NULL){		//node does not exist; set first and last address in temp
		first = temp;
		last = temp;
	}
	else{
		last->next = temp;			//next adress of last node will store address of newnode(temp)
		temp->prev = last;			//new node's prev pointer will point to previous node
		last = temp;
	}
}

void createDDL(int n){			//n times create nodes and link them
	for(int i = 0; i<n; i++){
		insertLast();
	}		
}


void displayDDL(){
	int n = 0; 			//number of nodes
	if(first==NULL){
		printf("No doubly linked list");
		return;
	}
	temp = first;		//temp stores address of first node
	while(temp->next != NULL){
		printf("%s\t%s\t%s\t%s\t%d\t%s\n",temp->ssn, temp->name, temp->dept, temp->desig, temp->sal, temp->phno);
		temp = temp->next;
		n++;
	}
	printf("%s\t%s\t%s\t%s\t%d\t%s\n",temp->ssn, temp->name, temp->dept, temp->desig, temp->sal, temp->phno);
	printf("Number of nodes: %d",n+1);
}

void deleteLast(){
	if(last==NULL && first==NULL){		
		printf("No Last node");
		return;
	}
	
	temp = last;				//temp stores address of last node
	last = temp->prev;			//last stores address of penultimate node
	last->next = NULL;			//cut link from temp and last(penultimate)
	
	free(temp);
	
}

void insertFirst(){
	CreateNode();
	if(first == NULL && last == NULL){
		first = temp;
		last = temp;
	}
	else{
		first->prev = temp;
		temp->next = first;
		first = temp;
	}
}

void deleteFirst(){
	if(first==NULL && last==NULL){		
		printf("No first node");
		return;
	}
	
	temp = first;
	first = temp->next;
	first->prev = NULL;
	
	free(temp);
}

int main(){

	int ch1, ch2, num;
	
	while(1){
		printf("\n\n***MENU***\n1. Create DLL of n employees with end insertion\n2. Status of DLL and number of nodes\n3. Insertion Deletion at end of DLL\n4. Insertion Deletion at front of DLL\n5. Doubly ended Queue\nEnter your choice: ");
		scanf("%d",&ch1);
		switch(ch1){
		case 1:
			printf("Enter number of employees: ");
			scanf("%d",&num);
			createDDL(num);
			break;
		case 2:
			displayDDL();
			break;
		case 3:
			printf("1. Insert\n2. delete\nYour choice: ");
			scanf("%d",&ch2);
			switch(ch2){
				case 1:
					insertLast();
					break;
				case 2:
					deleteLast();
					break;
			}
			break;
		case 4:
			printf("1. Insert\n2. delete\nYour choice: ");
			scanf("%d",&ch2);
			switch(ch2){
				case 1:
					insertFirst();
					break;
				case 2:
					deleteFirst();
					break;
			}
			break;
		case 5:
			printf("1. Insert\n2. delete\nYour choice: ");
			scanf("%d",&ch2);
			switch(ch2){
				case 1:
					insertLast();
					break;
				case 2:
					deleteFirst();
					break;
			}
			break;
		default:
			printf("option Unavailable");
			break;
		}	
	}
}








