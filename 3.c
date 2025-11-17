#include <stdio.h>
#include <string.h>
int main(){
	char name[5][30]={"Aksu","suman","Talreja","Laksh","Rohit"};
	int i;
	char Name[10];
	printf("Enter name ");
	gets(Name);
	for (i=0;i<5;i++){
		if (strcmp(Name,name[i])==0){
		printf("Name Found!");
		return 0;}
		
	}
	printf("Name Not found!");
}
