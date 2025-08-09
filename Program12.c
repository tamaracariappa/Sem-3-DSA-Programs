#include<stdio.h>
#define max 10				//maximum number of employees

int ht[max],				//hash table to store employee id
	id,						//to store the employee id
	ids[max],				//to store array of employee ids
	ind;					//(L) used to store index of ht
	
char name[10];
float salary;

void linearProbe(int ind, int k){
	if(ht[ind] == 0)
		ht[ind] = k;
	else
		linearProbe(ind+1, k);
}

int main(){
	int i = 0,				//used to store array of employees' id, and holds number of employees
	j,						//used to iterate through employee ids
	key;					//used to store key (current employee id)
	
	FILE *fp;				//file pointer 
	fp = fopen("Program12.txt", "r");			//open file in read mode
	
	printf("***FILE CONTENTS***\n");
	do{
		fscanf(fp,"%d %s %f\n",&id, name, &salary);		//read data from file line by line
		printf("%d %s %.2f\n",id, name, salary);			//print the read data
		ids[i++] = id;									//add id to list of ids
	}while(!feof(fp));
	
	//start of hashing
	for(j = 0; j<=i; j++){
		key = ids[j];
		ind = key%max;
		if(ht[ind] == 0)					//check if index's slot is empty
			ht[ind] = key;
		else
			linearProbe(ind+1, key);		//linearly probe to find if next index slot is empty
	}
	
	
	printf("**Contents of Hash Table**\n");
	for(i = 0; i<max; i++)
		printf("ht[%d]\t:\t%d\n", i, ht[i]);
}
