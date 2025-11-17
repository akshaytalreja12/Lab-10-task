#include <stdio.h>
#include <string.h>
void vowels(char name[][30]);
int main(){
	char name[5][30] = {"Suman", "Aksu", "Yash", "Laksh", "Rohit"};
	int i;
	
		vowels(name);
	
}
void vowels(char name[][30]){
	int i,j,k,count;
	for (i=0;i<5;i++){
		k=strlen(name[i]);
		count =0;
		for (j=0;j<k;j++){
			if (name[i][j]=='a'|| name[i][j]=='A'|| name[i][j]=='e' || name[i][j]=='E' || name[i][j]=='i' || name[i][j]=='I' || name[i][j]=='o' || name[i][j]=='O' || name[i][j]=='u'|| name[i][j]=='U'){
				
				++count;
			}
		}
		printf("%s has %d vowels\n",name[i],count);
		
	}
}
