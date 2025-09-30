#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main(){
	int i, j, count = 0;
	char string[105], temp[105];
	
	printf("INVERSE PROGRAM\n");
	printf("=============================================================================\n");
	printf("Please enter either lowercase or uppercase alphabets to be inverted [1..100]: ");
	gets(temp);
	
	//function to get rid of special characters
	int pjg = strlen(temp);
	for(i = 0; i < pjg; i++){
		if(isalpha(temp[i])){
			string[count] = temp[i];
			count++;
		}
	}
	
	//function to reverse characters
	char reverse[105];
	pjg = strlen(string);
	for(i = 0; i < pjg; i++){
		reverse[i] = string[pjg-1-i];
	}
	
	//function to convert alphabets to lower or upper characters
	for(i = 0; i < pjg; i++){
		if(isupper(reverse[i])){
			reverse[i] = tolower(reverse[i]);
		} else{
			reverse[i] = toupper(reverse[i]);
		}
	}
	
	reverse[pjg] = '\0';
	printf("Inversed alphabets: %s", reverse);
	
	return 0;
}
