#include<stdio.h>
#include<stdlib.h>

typedef struct BST{
	struct BST *left;
	int value;
	struct BST *right;
}node;

node *root = NULL,					//stores address of root
	 *temp,							//temporary variable used to allocate memory
	 *p,							//variable to traverse through the binary tree
	 *prev;							//variable that holds root(previous) of node being traversed with 'p'
	 
void insert(int element){
	temp = (node*) malloc(sizeof(node));
	temp -> left = NULL;
	temp-> right = NULL;
	temp->value = element;
	
	if(root == NULL){
		root = temp;
		return;
	}
	
	p = root;
	while(p!=NULL){
		if(element > p->value){							//if element is less than current p's value
			prev = p;									//store current p in previous
			p = p->right;								//move p to right so that currently, prev stores root of p
		}
		else if(element < p->value){
			prev = p;
			p = p->left;
		}
		else{
			printf("Duplicate elements not allowed\n");
			free(temp);
			return;
		}
	}
	if(element > prev->value)
		prev->right = temp;
	else 
		prev->left = temp;
}

void inorder(node *p){
	if(p!=NULL){
		inorder(p->left);
		printf("%d\t",p->value);
		inorder(p->right);
	}
}

void preorder(node *p){
	if(p!=NULL){
		printf("%d\t",p->value);
		preorder(p->left);
		preorder(p->right);
	}
}

void postorder(node *p){
	if(p!=NULL){
		postorder(p->left);
		postorder(p->right);
		printf("%d\t",p->value);
	}
}

void search(node *p, int num){
	if(p == NULL){
		printf("Node not found");
		return;
	}
	if(p->value == num)
		printf("Element is in bst");
	else if(p->value < num)
		search(p->right, num);
	else 
		search(p->left, num);
}


int main(){

	int ch, n, i, e;
	
	while(1){
		printf("\n\n***MENU***\n1. Create BST\n2. Traverse BST\n3. Search element in BST\n4. Exit\nEnter your choice: ");
		scanf("%d",&ch);
		switch(ch){
		case 1:
			printf("Enter number of nodes: ");
			scanf("%d",&n);
			printf("Enter nodes: ");
			for(i = 0; i<n; i++){
				scanf("%d", &e);
				insert(e);
			}
			break;
		case 2:
			if(root == NULL)
				printf("No BST");
			else{
				printf("Inorder:\t");
				inorder(root);
				printf("\nPreorder:\t");
				preorder(root);
				printf("\nPostorder:\t");
				postorder(root);
			}
			break;
		case 3:
			printf("Enter element to search: ");
			scanf("%d",&n);
			search(root, n);
			break;
		case 4:
			printf("Program Exited");
			return 0;
		default:
			printf("option Unavailable");
			break;
		}	
	}
}








