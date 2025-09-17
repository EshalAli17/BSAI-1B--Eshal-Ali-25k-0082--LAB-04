#include <stdio.h>
int main() {
    int scoops;
    float total = 0.0;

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
        printf("Invalid choice\n");
        return 0;
    }

    int conetype;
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

    printf("your total cost is $%.2f\n", total);

    return 0;
}




