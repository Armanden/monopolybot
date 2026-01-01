#include <stdio.h>
#include <stdlib.h>

int main () {
	printf("Welcome to monopoly bot\n");
	int bal;
	printf("enter your bank balance: ");
	scanf("%d", &bal );
	int val;
	printf("enter the value of area: ");
	scanf("%d", &val);
	
	float out;
	out = bal - (2 * val);

	if (out > bal) {
	printf("don't buy");
	}else{
		printf("buy");
	}

}
