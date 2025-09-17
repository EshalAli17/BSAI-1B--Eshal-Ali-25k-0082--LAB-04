#include <stdio.h>
int main() {
	int flavor;
	printf("Choose ice cream falvor\n 1 vanilla\n 2 chocolate\n 3 strawberry\n");
	scanf("%d", &flavor);
	
	if (flavor == 1) {
		printf("you choose vanilla\n");
	}
	else if (flavor == 2) {
		printf("you choose chocolate\n");
	}
	else if (flavor == 3) {
		printf("you choose strawberry");
	}
	else {
		printf("invalid flavor");
	}
	
return 0; 
}

