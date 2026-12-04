#include <stdio.h>

struct Book {
    char title[20];
    char author[20];
    float price;
};

int main() {
    struct Book b1, b2, b3;

    printf("Enter first book title, author and price: ");
    scanf("%s %s %f", b1.title, b1.author, &b1.price);

    printf("Enter second book title, author and price: ");
    scanf("%s %s %f", b2.title, b2.author, &b2.price);

    printf("Enter third book title, author and price: ");
    scanf("%s %s %f", b3.title, b3.author, &b3.price);

    if(b1.price > b2.price && b1.price > b3.price) {
        printf("\nMost Expensive Book: %s", b1.title);
    }
    else if(b2.price > b3.price) {
        printf("\nMost Expensive Book: %s", b2.title);
    }
    else {
        printf("\nMost Expensive Book: %s", b3.title);
    }

    if(b1.price < b2.price && b1.price < b3.price) {
        printf("\nCheapest Book: %s", b1.title);
    }
    else if(b2.price < b3.price) {
        printf("\nCheapest Book: %s", b2.title);
    }
    else {
        printf("\nCheapest Book: %s", b3.title);
    }

    return 0;

}