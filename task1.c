#include <stdio.h>

struct Product {
    int id, qty;
    char name[20];
    float price, total;
};

int main() {
    struct Product p[5];
    FILE *fp;
    int i, sid;
    float bill = 0;

    fp = fopen("product.txt", "w");

    for(i = 0; i < 5; i++) {
        scanf("%d %s %d %f",
              &p[i].id, p[i].name,
              &p[i].qty, &p[i].price);

        p[i].total = p[i].qty * p[i].price;

        fprintf(fp, "%d %s %d %.2f %.2f\n",
                p[i].id, p[i].name,
                p[i].qty, p[i].price, p[i].total);
    }
    fclose(fp);

    fp = fopen("product.txt", "r");

    printf("ID Name Qty Price Total\n");

    for(i = 0; i < 5; i++) {
        fscanf(fp, "%d %s %d %f %f",
               &p[i].id, p[i].name,
               &p[i].qty, &p[i].price, &p[i].total);

        printf("%d %s %d %.2f %.2f\n",
               p[i].id, p[i].name,
               p[i].qty, p[i].price, p[i].total);

        bill += p[i].total;
    }
    fclose(fp);

    printf("Total Bill = %.2f\n", bill);

    scanf("%d", &sid);

    for(i = 0; i < 5; i++)
        if(p[i].id == sid)
            printf("Found: %s %.2f\n", p[i].name, p[i].total);

    return 0;
}