#include <stdio.h>
#include <string.h>
int main(){
	char names[5][30];
	
	printf("Enter the names: ");
	int i,j,len =0,maxlen;
	for (i=0;i<5;i++){
		gets(names[i]);
}
maxlen = strlen(names[0]);

for (i=0;i<5;i++){
	len=strlen(names[i]);
	if (len>maxlen){
	
	maxlen=len;
	j=i;}
}
printf("\n This is longest name %s , on %d index contain %d characters ",names[j],j,maxlen);
}
