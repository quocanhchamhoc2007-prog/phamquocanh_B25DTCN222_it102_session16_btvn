#include<stdio.h>
#include<string.h>
int main(){
	char name []=" pham quoc anh ";
	int lenght = strlen(name);
	char valude ;
	int cnt=0;
	printf("ten ban dau la :%s\n",name);
	printf("nhap mot ki tu ");
	scanf("%c",&valude);
	for(int i=0;i<lenght;i++){
		if(name[i]==valude){
		
		cnt++;
	}
	}
	printf("ki tu %c xuat hien %d lan trong ten ",valude,cnt);
	
}
