/*
Name:Shem Omondi
Reg no:CT100/G/21307/23
Description:Text file named borrrowed_books.txt
*/

#include <stdio.h>

int main() {
    FILE *fp;
    char title[200];

    fp = fopen("borrowed_books.txt", "a");

    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("Enter the book title borrowed today:");
    fgets(title, sizeof(title), stdin);
    
    fputs(title, fp);
    
    fclose(fp);
 printf("Book title successfully stored in borrowed_books.txt\n");
 
 return 0;
 
}