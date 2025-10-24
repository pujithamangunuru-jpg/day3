#include <stdio.h>

int main() {
    int units;
    float bill = 50.0;

    printf("Enter total units consumed: ");
    scanf("%d", &units);

    if (units <= 100) {
        bill += units * 3.00;
    } 
    else if (units <= 200) {
        bill += units * 4.50;
    } 
    else if (units <= 300) {
        bill += units * 6.00;
    } 
    else {
        bill += units * 8.00;
    }

    printf("\n-------------------------------------\n");
    printf("        ELECTRICITY BILL SUMMARY\n");
    printf("-------------------------------------\n");
    printf("Units consumed: %d\n", units);
    printf("Meter charge: ₹50.00\n");
    printf("Total bill (including meter charge): ₹%.2f\n", bill);
    printf("-------------------------------------\n\n");

    printf("\ncode succusfully run");
    getchar();  
    getchar(); 


    return 0;
}
