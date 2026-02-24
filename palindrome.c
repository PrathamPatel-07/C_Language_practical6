#include<stdio.h>
int main()
{
	char str[100];
	int i=0,j=0;
	//for condition must be true flag=1
	int flag=1;
	//to get string 
	printf("enter the string:");
	scanf("%s",&str);
	
	while (str[j]!='\0'){
		j++;
		
	}
	j=j-1;
	//to check palindrome
	while(i<j){
		if(str[i]!=str[j]){
			flag=0;
			break;
			
		}
		else{
			i++;
			j--;
		}
	}
	//to get the result
	if(flag==1){
		printf("String is palindrome");
	}
	else{
		printf("String is not palindrome");
	}
	
}
