#include<stdio.h>
#include<stdlib.h>

typedef struct linked_list{
	char usn[10];
	char name[10];
	char programme[10];
	int semester;
	char phonenumber[11];
	struct linked_list *next;		//create a next (tail) pointer to store address of next node
}node;

node *first = NULL,					//stores adress of first node
	*p,								//used for traversing through linked list
	*temp = NULL;					//used to hold address of newy created node

void createNode(){
	temp = (node*)malloc(sizeof(node));			//stores memory adress in temp for one node

	printf("Enter Details:\nUSN: ");
	scanf("%s",temp->usn);
	printf("Name: ");
	scanf("%s",temp->name);
	printf("Programme: ");
	scanf("%s",temp->programme);
	printf("Semester: ");
	scanf("%d",&temp->semester);
	printf("Phone Number: ");
	scanf("%s",temp->phonenumber);

	temp->next = NULL;

	//node created
}

void createLinkedList(int n){
	for(int i = 0; i<n; i++){
		createNode();
		if(first!=NULL)				//nodes exist
			temp->next = first;		//the address of new node will hold adress of first node
		first = temp;				//first node becomes the newly created node
		printf("\n");
	}	
}

void printLinkedList(){
	int n = 0;
	p = first;
	while(p->next!=NULL){
		printf("%s\t%s\t%s\t%d\t%s\n", p->usn,p->name,p->programme,p->semester,p->phonenumber);
		p = p->next;
		n++;
	}
	printf("%s\t%s\t%s\t%d\t%s\n", p->usn,p->name,p->programme,p->semester,p->phonenumber);
	printf("Number of nodes: %d\n",n+1);
}

void insertFirst(){
	createNode();
	if(first!=NULL)
		temp->next = first;
	first = temp;
}

void insertLast(){
	createNode();
	p = first;
	while(p->next!=NULL)
		p = p->next;
	p->next = temp;
}

void deleteFirst(){
	p = first;
	if(first->next!=NULL)
		first = first->next;
	free(p);
}

void deleteLast(){
	p = first;
	while(p->next!=NULL)
		if(p->next!=NULL){
			temp = p;
			p = p->next;
		}
	temp->next = NULL;
	free(p);
}

int main(){
	int ch1,ch2;
	while(1)
	{
		printf("\n\n***Menu***:\n1. Create a SLL\n2. Status of SLL and number of nodes\n3. Insertion at end of SLL\n4. Deletion at end of SLL\n5. Demonstration of Stack\n6. Exit\nEnter your choice: ");
		scanf("%d",&ch1);
		
		switch(ch1)
		{
			case 1:
				int n;
				printf("Enter number of students: ");
				scanf(" %d", &n);
				createLinkedList(n);
				break;
			case 2:
				printLinkedList();
				break;
			case 3:
				insertLast();
				break;
			case 4:
				deleteLast();
				break;
			case 5:
				printf("\n1. Insert at top\n2. Delete at top\nEnter your choice: ");
				scanf("%d",&ch2);
				switch(ch2){
					case 1:
						insertFirst();
						break;
					case 2:
						deleteLast();
						break;
					default:
						printf("Invalid Option");
						break;
				}
				break;
			case 6:
				return 0;
			default:
				printf("Invalid Option");
				break;
		}
	}
}