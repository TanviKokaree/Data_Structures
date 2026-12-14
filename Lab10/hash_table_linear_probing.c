#include <stdio.h>
#define SIZE 10
#define EMPTY -1
int table[SIZE];

void initialize(void)
{
    int i;
    for (i = 0; i < SIZE; i++)
        table[i] = EMPTY;
}
void insert(int key)
{
    int index = key % SIZE, start = index;
    while (table[index] != EMPTY)
    {
        if (table[index] == key)
        {
            printf("Key already exists.\n");
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
        {
            printf("Hash table is full. Cannot insert.\n");
            return;
        }
    }
    table[index] = key;
    printf("Key %d inserted at index %d.\n", key, index);
}
void search(int key)
{
    int index = key % SIZE, start = index;
    while (table[index] != EMPTY)
    {
        if (table[index] == key)
        {
            printf("Key %d found at index %d.\n", key, index);
            return;
        }
        index = (index + 1) % SIZE;
        if (index == start)
            break;
    }
    printf("Key not found.\n");
}
void display(void)
{
    int i;
    printf("\nIndex\tKey\n");
    for (i = 0; i < SIZE; i++)
    {
        if (table[i] == EMPTY)
            printf("%d\t-\n", i);
        else
            printf("%d\t%d\n", i, table[i]);
    }
}
int main(void)
{
    int ch, key, n, i;
    initialize();
    printf("Hash table size = %d; hash function H(K) = K mod %d\n", SIZE, SIZE);
    printf("How many keys to insert? ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter 4-digit key: ");
        scanf("%d", &key);
        insert(key);
    }
    do
    {
        printf("\n1.Insert 2.Search 3.Display 4.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch)
        {
        case 1:
            printf("Enter key: ");
            scanf("%d", &key);
            insert(key);
            break;
        case 2:
            printf("Enter key: ");
            scanf("%d", &key);
            search(key);
            break;
        case 3:
            display();
            break;
        case 4:
            break;
        default:
            printf("Invalid choice.\n");
        }
    } while (ch != 4);
    return 0;
}