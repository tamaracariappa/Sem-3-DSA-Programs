#include<stdio.h>
#include<stdlib.h>

typedef struct linked_list{
	char character;
	struct linked_list *next;		//create a next (tail) pointer to store address of next node
}node;

node *first = NULL,					//stores adress of first node
	*p,								//used for traversing through linked list
	*temp = NULL;					//used to hold address of newy created node

void createNode(){
	temp = (node*)malloc(sizeof(node));			//stores memory adress in temp for one node
	if(temp == NULL){
		printf("memory allocation failed");
		return;
	}
	printf("\nCharacter: ");
	scanf(" %c",&temp->character);

	temp->next = NULL;

}

void createLinkedList(int n){
	for(int i = 0; i<n; i++){
		createNode();
		if(first!=NULL)				//nodes exist
			temp->next = first;		//the address of new node will hold adress of first node
		first = temp;				//first node becomes the newly created node
	}	
}

void reverseLinkedList(){
    if(first == NULL){
        printf("No Singly linked list");
        return;
    }

    node *prev = NULL, 					//initially previous node is null since no node
		 *current = first,				//current node is the first node
		 *next;							//next is the current node's next value	

    while(current!=NULL){
		next = current->next;
        current->next = prev;
		prev = current;
		current = next;
    }

	first = prev;
}

void displayLinkedList(){
	if(first == NULL){
        printf("No Singly linked list");
        return;
    }
	temp = first;
	while(temp!=NULL){
		printf("%c-> ",temp->character);
		temp = temp->next;
	}
	printf("NULL");
}

int main(){
	int ch;
	while(1)
	{
		printf("\n\n***Menu***:\n1. Create a SLL of n nodes\n2. Display SLL\n3. Reverse SLL\n4. Exit\nEnter your choice: ");
		scanf("%d",&ch);
		
		switch(ch)
		{
			case 1:
				int n;
				printf("Enter number of nodes: ");
				scanf(" %d", &n);
				createLinkedList(n);
				break;
			case 2:
				displayLinkedList();
				break;
			case 3:
				reverseLinkedList();
				break;
			case 4:
			free(first);
				return 0;
			default:
				printf("Invalid Option");
				break;
		}
	}
}