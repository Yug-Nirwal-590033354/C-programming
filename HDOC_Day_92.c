#include <stdio.h>
#include <string.h>

#define MAX_PRODUCTS 100

typedef struct {
    int id;
    char name[50];
    int quantity;
    float price;
} Product;

Product inventory[MAX_PRODUCTS];
int productCount = 0;

void addProduct() {
    if (productCount >= MAX_PRODUCTS) {
        printf("Inventory is full!\n");
        return;
    }

    printf("Enter Product ID: ");
    scanf("%d", &inventory[productCount].id);
    printf("Enter Product Name: ");
    scanf(" %[^\\n]", inventory[productCount].name);
    printf("Enter Quantity: ");
    scanf("%d", &inventory[productCount].quantity);
    printf("Enter Price: ");
    scanf("%f", &inventory[productCount].price);

    productCount++;
    printf("Product added successfully!\n");
}

void searchProduct() {
    int id, i;
    printf("Enter Product ID to search: ");
    scanf("%d", &id);

    for (i = 0; i < productCount; i++) {
        if (inventory[i].id == id) {
            printf("\nProduct Found\n");
            printf("ID: %d\n", inventory[i].id);
            printf("Name: %s\n", inventory[i].name);
            printf("Quantity: %d\n", inventory[i].quantity);
            printf("Price: %.2f\n", inventory[i].price);
            return;
        }
    }
    printf("Product not found!\n");
}

void updateStock() {
    int id, i;
    printf("Enter Product ID: ");
    scanf("%d", &id);

    for (i = 0; i < productCount; i++) {
        if (inventory[i].id == id) {
            printf("Enter new quantity: ");
            scanf("%d", &inventory[i].quantity);
            printf("Stock updated successfully!\n");
            return;
        }
    }
    printf("Product not found!\n");
}

float calculateInventoryValue() {
    float total = 0;
    int i;
    for (i = 0; i < productCount; i++)
        total += inventory[i].quantity * inventory[i].price;
    return total;
}

void displayProducts() {
    int i;

    if (productCount == 0) {
        printf("No products in inventory.\n");
        return;
    }

    printf("\n--- Inventory Report ---\n");
    for (i = 0; i < productCount; i++) {
        printf("\nID: %d\n", inventory[i].id);
        printf("Name: %s\n", inventory[i].name);
        printf("Quantity: %d\n", inventory[i].quantity);
        printf("Price: %.2f\n", inventory[i].price);
    }
}

int main() {
    int choice;

    do {
        printf("\n--- Inventory Management System ---\n");
        printf("1. Add Product\n");
        printf("2. Search Product\n");
        printf("3. Update Stock\n");
        printf("4. Calculate Inventory Value\n");
        printf("5. Display Product Details\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: addProduct(); break;
            case 2: searchProduct(); break;
            case 3: updateStock(); break;
            case 4:
                printf("Total Inventory Value: %.2f\n",
                       calculateInventoryValue());
                break;
            case 5: displayProducts(); break;
            case 6: printf("Program exited.\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 6);

    return 0;
}
