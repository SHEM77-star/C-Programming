/*
Name:Shem Omondi
Reg no:CT100/G/21307/23
Description:File_named_sales.txt
*/

#include <stdio.h>

#define MAX_ITEMS 100

typedef struct {
    int item_id;
    char name[50];
    float price;
    int quantity;
} Item;

void displayItems(Item items[], int count) {
    printf("Item ID\tName\tPrice\tQuantity\n");
    int i;
    for (i = 0; i < count; i++) {
        printf("%d\t%s\t%.2f\t%d\n", items[i].item_id, items[i].name, items[i].price, items[i].quantity);
    }
}

int main() {
    Item items[MAX_ITEMS];
    int count = 0, choice;
    
    while (1) {
  printf("1. Add Item\n2. Display Items\n3. Sell Item\n4. Exit\n");
        scanf("%d", &choice);
        
        if (choice == 1) {
            printf("Enter item ID, name, price, quantity:\n ");
            scanf("%d %s %f %d", &items[count].item_id, items[count].name, &items[count].price, &items[count].quantity);
            count++;
        } else if (choice == 2) {
            displayItems(items, count);
        } else if (choice == 3) {
            int id, qty;
            printf("Enter item ID and quantity to sell: ");
            scanf("%d %d", &id, &qty);
            int i;
            for (i = 0; i < count; i++) {
                if (items[i].item_id == id && items[i].quantity >= qty) {
                    items[i].quantity -= qty;
                    printf("Sale successful.\n");
                    break;
                }
            }
        } else {
            break;
        }
    }
    
    return 0;
    
}