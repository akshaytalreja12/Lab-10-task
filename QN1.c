#include <stdio.h>
#include <string.h>
int main(){
	char name[5][30];
	printf("Enter the names ");
	int i ,j;
	for (i=0;i<5;i++){
		gets(name[i]);
	}
	printf("Names :\n");
	for (i=0;i<5;i++){
		puts(name[i]);
	}
}
