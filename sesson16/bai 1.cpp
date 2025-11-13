#include<stdio.h>
#include<string.h>
int main(){
	char name[100];
	printf("nhap ki tu tu ban phim ");
	fgets(name , sizeof(name) , stdin);
	name[strcspn(name,"\n")]='\0';
	printf("%s",name );
	int lenght = strlen(name);
	printf("%d",lenght);
	
	
	
}
