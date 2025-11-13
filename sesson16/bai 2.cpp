#include<stdio.h>
#include<string.h>
int main(){
	char name[] ="pham quoc anh ";
	printf("name :%s\n",name);
	int lenght = strlen(name);
	printf("cac ki tu trong name la :");
	for(int i = 0 ; i <lenght ; i++){
		printf("%c\t",name[i]);
		
	}
	
}
