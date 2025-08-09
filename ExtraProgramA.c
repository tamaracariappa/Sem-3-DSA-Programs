/*insert and delete a node at a specific position in a doubly linked list*/
#include<stdio.h>
#include<stdlib.h>

typedef struct Doubly_linked_list{
	struct Doubly_linked_list *prev;
	int value;
	struct Doubly_linked_list *next;
}node;

node *first = NULL,		//stores address of first node
	 *last = NULL,		//stores adress of last node
	 *temp, *ptr;

int n = 0;                  //stores the number of nodes

void createNode(){
    temp = (node*)malloc(sizeof(node));
    temp->next = NULL;
    temp->prev = NULL;
    printf("Enter value of node: ");
    scanf("%d",&temp->value);
}

void createDLL(int num){
    for(int i = 0; i<num; i++){
        createNode();
        if(first == NULL && last == NULL)
            first = last = temp;
        else {
            last->next = temp;
            temp->prev = last;
            last = temp;
        }
    }
    n = num;                        //update number of nodes
}

void insertAtP(int p){
    if(p-n>1){
        printf("Only %d nodes present cannot insert at %d", n, p);
        return;
    }
    createNode();

    if(first == NULL && last == NULL)
            first = last = temp;
    else{
        ptr = first;
        int c = 1;

        while(c<p-1){
            ptr = ptr->next;
            c++;
        }

        temp->prev = ptr;
        temp->next = ptr->next;
        ptr->next = temp;
        ptr = temp->next;
        ptr->prev = temp;
    }
}

void deleteAtP(int p){
    if(p>n){
        printf("Only %d nodes present cannot delete at %d", n, p);
        return;
    }
    if(first == NULL && last == NULL){
        printf("No double linked list present");
        return;
    }

    ptr = first;
    int c = 1;

    while(c!=p){
        ptr = ptr->next;
        c++;
    }
    temp = ptr->prev;
    temp->next = ptr->next;
    temp = ptr->next;
    temp->prev = ptr->prev;
    ptr->prev = ptr->next = NULL;
    free(ptr);
}

void display(){
	if(first==NULL){
		printf("No doubly linked list");
		return;
	}
	temp = first;		//temp stores address of first node
	while(temp != NULL){
		printf("%d\t->\t",temp->value);
		temp = temp->next;
	}
	printf("NULL");
}

int main(){
    int ch, num, pos;
    while(1){
        printf("\n\n**MENU**\n1. Create DDL of n nodes\n2. Insert at p\n3. Delete at p\n4. Display\n5. Exit\nEnter your choice: ");
        scanf("%d",&ch);

        switch(ch){
            case 1:
                printf("Enter number of nodes:");
                scanf("%d",&num);
                createDLL(num);
            break;
            case 2:
                printf("Enter Position to insert:");
                scanf("%d",&pos);
                insertAtP(pos);
            break;
            case 3:
                printf("Enter Position to delete:");
                scanf("%d",&pos);
                deleteAtP(pos);
            break;
            case 4:
               display();
            break;
            case 5:
               free(first);
               return 0;
            default:
                printf("Option unavailable");
            break;
        }
    }
}