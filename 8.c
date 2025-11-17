#include <stdio.h>
#include <string.h>
int main(){
	char word[10];
	char word2[10];
	gets(word);
	gets(word2);
	int len = strlen(word);
	strlwr(word);
	strlwr(word2);
	int i,j,n;
	for (i=0;i<len;i++){
		for(j=0;j<len;j++){
			if (word[i]==word2[j])
			{
				++n;
			}
		}
	}
	if (n==len){
		printf("Words are anagrams!");
	}
	else printf("the words are not anagrams");
}
