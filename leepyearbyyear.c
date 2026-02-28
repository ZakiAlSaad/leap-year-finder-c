#include <stdio.h>

int main() {
    int year;

    printf("Enter your year: ");
    scanf("%d",&year);
    if ((year%400==0)||(year%4==0&&year%100!=0)) {
        printf("This Year Is Leep Year You Can Enjoy Extra Day!!\n");
    } else {
        printf("So Sad This Is Not Leep Year!!\n");
    }

    return 0;
}
