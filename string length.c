#include<stdio.h>
#include<string.h>
int main()
{
	char str[100];
	int i,j,count;
	int length;
	//to get string
	printf("Enter any string:");
	scanf("%s",&str);
	//for string length
	length=strlen(str);
	for(i=0;i<length;i++){
		//to get first letter
		count=1;
		//to get letter after the sapce 
		if(str[i]=='*'){
			continue;
		}
		for(j=i+1;j<length;j++);
		if (str[i]==str[j]){
		count++;
		str[j]='*';
		}
	}
	printf("%s=>%d\n",str[i],count);
	
}
