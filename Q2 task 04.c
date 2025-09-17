#include <stdio.h>
int main() {
	 int scoop;
    printf("How many scoops? ");
    scanf("%d", &scoop);

    if (scoop == 1) {
        printf("Your total is $2.00");
    }
    else if (scoop > 1) {
        printf("Please see our multiple scoop offers");
    }
    else {
        printf("Invalid choice");
    }
return 0;
}
