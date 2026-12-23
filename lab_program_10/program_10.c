#include <stdio.h>
#define MAX 100
#define EMPTY -1

int main(void)
{
    int table[MAX], size, n, key, i, probe;

    printf("Hash table size (1 to %d): ", MAX);
    if (scanf("%d", &size) != 1 || size < 1 || size > MAX)
        return 1;
    for (i = 0; i < size; i += 1)
        table[i] = EMPTY;

    printf("Number of employee records: ");
    if (scanf("%d", &n) != 1)
        return 1;

    for (i = 0; i < n; i += 1) {
        printf("Key: ");
        if (scanf("%d", &key) != 1)
            return 1;
        if (key < 1000 || key > 9999) {
            printf("Key must have 4 digits\n");
            i -= 1;
            continue;
        }
        for (probe = 0; probe < size; probe += 1) {
            int slot = (key % size + probe) % size;
            if (table[slot] == EMPTY) {
                table[slot] = key;
                printf("%d stored at address %02d\n", key, slot);
                break;
            }
        }
        if (probe == size)
            printf("Table full, %d not inserted\n", key);
    }

    printf("\nAddress\tKey\n");
    for (i = 0; i < size; i += 1) {
        if (table[i] == EMPTY)
            printf("%02d\tempty\n", i);
        else
            printf("%02d\t%d\n", i, table[i]);
    }
    return 0;
}
