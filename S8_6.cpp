#include<stdio.h>

int main (){
	int listNumber[5] = {1,2,3,4,5};
	int result1=0, result2=0;
	int flag; 
	
	for (int i = 0 ; i < 5 ; i++){
		flag = 0; 
		
		if (listNumber[i] % 2 == 0){
			result1 = listNumber[i] + 3;
			flag = 1;
		}
		
		if (flag == 0){
			result2 = listNumber[i] + 2;
		}
		
		if (flag == 1)
			printf("%d ", result1);
		else
			printf("%d ", result2);
	}

	return 0;
}

