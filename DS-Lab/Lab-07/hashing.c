#include <stdio.h>

int main() {
    int ht[100], n, m, key, index;

    printf("Enter size of hash table: ");
    scanf("%d", &m);

    for (int i = 0; i < m; i++)
        ht[i] = -1;

    printf("Enter number of keys: ");
    scanf("%d", &n);

    printf("Enter keys:\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &key);

        index = key % m;

        while (ht[index] != -1) {
            index = (index + 1) % m;
        }

        ht[index] = key;
    }

    printf("\nHash Table:\n");

    for (int i = 0; i < m; i++)
        printf("%d -> %d\n", i, ht[i]);

    return 0;
}

/*
START

READ m
DECLARE HT[m]

FOR i = 0 TO m-1
    HT[i] = -1
END FOR

READ n

FOR i = 0 TO n-1
    READ key

    index = key MOD m

    WHILE HT[index] != -1
        index = (index + 1) MOD m
    END WHILE

    HT[index] = key
END FOR

PRINT "Hash Table"

FOR i = 0 TO m-1
    PRINT i, HT[i]
END FOR

STOP


*/
