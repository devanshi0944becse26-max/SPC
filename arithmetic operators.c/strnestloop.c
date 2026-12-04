#include<stdio.h>
struct book
{
    char title[20];
    double price;
    int pages;
};

int main()
{
    struct book.book1;
    strcpy(book1.title,"programming in c");
    book1.price = 675.50;
    book1.page = 325;
    printf("title:%s\n", book1.title);
    printf("price:%.2f\n",book1.price);
    printf("pages:%d\n", book1.pages);
    return 0;
}