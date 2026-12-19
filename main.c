#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    FILE *fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("NG\n");
        return 0;
    }

    struct data in;
    struct data out;
    int max_sum = -1;
    int count = 0;

    while (fscanf(fp, "%d %98s %d %d", &in.no, in.name, &in.e, &in.m) == 4) {
        int sum = in.e + in.m;
        if (count == 0 || sum > max_sum) {
            max_sum = sum;
            out = in;
        }
        count++;
    }

    if (count == 0) {
        printf("EMPTY\n");
    } else {
        printf("%s %d\n", out.name, max_sum);
    }

    fclose(fp);

    return 0;
}
