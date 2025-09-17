#include <stdio.h>
int main() {
	
    int scoops, conetype, day, age;
    float total = 0.0;
    char sprinkles;

    printf("How many scoops do you want 1, 2 or 3? ");
    scanf("%d", &scoops);

    if(scoops == 1) {
        total = 2.00;
    }
    else if(scoops == 2) {
        total = 3.50;
    }
    else if(scoops == 3) {
        total = 4.50;
    }
    else {
        printf("Invalid scoop choice\n");
        return 0;
    }

    printf("Choose cone type:\n1 Regular Cone (+0.50)\n2 Waffle Cone (+1.00)\n");
    scanf("%d", &conetype);

    if (conetype == 1) {
        total += 0.50;
    }
    else if (conetype == 2) {
        total += 1.00;
    }
    else {
        printf("Invalid cone choice\n");
        return 0;
    }

    if (scoops == 3 && conetype == 2) {
        printf("You get a free topping!\n");
    }

    printf("Do you want sprinkles? (Y/N): ");
    scanf(" %c", &sprinkles);

    if (sprinkles == 'Y' || sprinkles == 'y') {
        total += 0.75;
    }

    printf("Enter day of week (1=Mon, ..., 7=Sun): ");
    scanf("%d", &day);

    if (day == 6 || day == 7) {
        total = total * 0.90;
        printf("Weekend discount applied!\n");
    }

    printf("Enter your age: ");
    scanf("%d", &age);

    if (age < 12) {
        total -= 1.00;
        if (total < 0) total = 0;
        printf("Children's discount applied!\n");
    }

    printf("%d scoop(s) total cost: $%.2f\n", scoops, total);

    return 0;
}
