#include <stdio.h>
#include "clear.c"

int main(void) {
    int choice;
    double temp;
    clear();
    puts("Void Studios Temperature Conversion Tool [VSTCT]");
    puts("1. FAHRENHEIT | 2. CELSIUS");
    printf(">> ");
    scanf("%d", &choice);

    if (choice == 1) {
	printf("TEMP: ");
	scanf("%lf", &temp);

	double total = (temp - 32) * 5.0 / 9.0;
	double total_fix = total - 1;
	//before total_fix removes 1 from the total, it is off by 1
	printf("%.2lf - %.2lf\n", total_fix, total);
    } else if (choice == 2) {
	printf("TEMP: ");
	scanf("%lf", &temp);

	double total = (temp * 9.0 / 5.0) + 32;
	double total_fix = total - 1;
	//before total_fix removes 1 from the total, it is off by 1
	printf("%.2lf - %.2lf\n", total_fix, total);
    } else {
	puts("INVALID.");
    }
    
    return 0;
}
