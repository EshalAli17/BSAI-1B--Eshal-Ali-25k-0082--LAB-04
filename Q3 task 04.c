#include <stdio.h>
int main() {
	
	int scoops;
    float total = 0.0;

    printf("How many scoops do you want 1, 2 or 3? ");
    scanf("%d", &scoops);
	if(scoops == 1) {
		printf("your total cost is 2.00$");
	}
	else if(scoops == 2) {
		printf("your total cost is 3.50$");
	}
	else if(scoops == 3) {
		printf("your total cost is 4.50$");
	}
	else {
		printf("invalid chooice");
	}
	
return 0;
}
