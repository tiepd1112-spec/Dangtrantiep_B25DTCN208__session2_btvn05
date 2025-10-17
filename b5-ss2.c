#include <stdio.h>
int main(){
	int numberA, numberB;
	float numberC;
	
	numberA= 5;
	numberB=7;
	numberC = 2.25;
	float sumOfABC = numberA + numberB + numberC;
	int sumIntOfABC =(int)(numberA+numberB+numberC);
	printf("Tong cua 3 so theo kieu float: %f",sumOfABC);
	printf("Tong cua 3 so theo kieu int: %d\n");
}

