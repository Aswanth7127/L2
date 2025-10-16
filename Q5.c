#include <stdio.h>

int main() {
    float grossSales, discount, netSales;


    printf("Enter Gross Sales amount: ");
    scanf("%f", &grossSales);


    if (grossSales > 20000) {
        discount = 0.15 * grossSales;   // 15% discount
    } else if (grossSales > 10000) {
        discount = 0.10 * grossSales;   // 10% discount
    } else {
        discount = 0.05 * grossSales;   // 5% discount
    }


    netSales = grossSales - discount;


    printf("Gross Sales = %.2f\n", grossSales);
    printf("Discount = %.2f\n", discount);
    printf("Net Sales = %.2f\n", netSales);

    return 0;
}
