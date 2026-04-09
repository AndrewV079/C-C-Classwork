#include<stdio.h>
#include<stdlib.h>

typedef struct{
	int test;
	char name[25];

} person;

void change_size(person** group);

int main(){
	person* group;
	group = (person*)malloc(10*sizeof(person));
	printf("%d\n",sizeof(group[0]));
	change_size(&group);
	printf("%d\n",sizeof(group));
}

void change_size(person** group){
	*group = (person*)realloc(*group, 8*sizeof(person));
}