#include<stdio.h>

int main (){
	int listNumber[5] = {1,3,4,5,6};
	int flag=0 ; 
	for (int i = 0 ; i < 5 ; i++){
		if (listNumber[i]%2==0){
			printf("So chan: %d\n",listNumber[i]);
			flag = 1;
		}
	}
	if(flag ==0){
		printf("Khong co so chan");
	}
	return 0; 
}
