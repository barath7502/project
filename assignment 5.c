#include <stdio.h>
struct product {
    int id;
    char name[20];
    float price;
    int quantity;
};
int main() {
    struct product p[5];
    printf("DARUN D R\n");
    // Input details
    for (int i = 0; i < 5; i++) {
        printf("\nEnter details for product %d\n", i + 1);
        printf("ID: ");
        scanf("%d", &p[i].id);
        printf("Name: ");
        scanf("%s", p[i].name);
        printf("Price: ");
        scanf("%f", &p[i].price);
        printf("Quantity: ");
        scanf("%d", &p[i].quantity);
    }
    // Display details + total value
    printf("\n--- Product Details ---\n");
    for (int i = 0; i < 5; i++) {
        float total = p[i].price * p[i].quantity;

        printf("\nProduct %d\n", i + 1);
        printf("ID: %d\n", p[i].id);
        printf("Name: %s\n", p[i].name);
        printf("Price: %.2f\n", p[i].price);
        printf("Quantity: %d\n", p[i].quantity);
        printf("Total Value: %.2f\n", total);
    }
    // Low stock items
    printf("\n--- Low Stock Items (Quantity < 10) ---\n");
    for (int i = 0; i < 5; i++) {
        if (p[i].quantity < 10) {
            printf("%s (Quantity: %d)\n", p[i].name, p[i].quantity);
        }
    }
    return 0;
}