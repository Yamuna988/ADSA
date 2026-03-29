#include <stdio.h>

#define SIZE 10

int table[SIZE];

void init()
{
    int i;
    for(i = 0; i < SIZE; i++)
        table[i] = -1;
}

int hash(int key)
{
    return key % SIZE;
}

void insert(int key)
{
    int i = 1;
    int index = hash(key);

    while(table[index] != -1)
    {
        index = (hash(key) + (i * i)) % SIZE;
        i++;
    }

    table[index] = key;

    printf("\n%d is inserted", key);
}

int search(int key)
{
    int i = 1;
    int index = hash(key);

    while(table[index] != -1)
    {
        if(table[index] == key)
            return 1;

        index = (hash(key) + (i * i)) % SIZE;
        i++;
    }

    return 0;
}

void delete_key(int key)
{
    int i = 1;
    int index = hash(key);

    while(table[index] != -1)
    {
        if(table[index] == key)
        {
            table[index] = -1;
            printf("\n%d is deleted", key);
            return;
        }

        index = (hash(key) + (i * i)) % SIZE;
        i++;
    }

    printf("\n%d is not found", key);
}

void display()
{
    int i;

    for(i = 0; i < SIZE; i++)
    {
        if(table[i] == -1)
            printf("\nIndex %d : EMPTY", i);
        else
            printf("\nIndex %d : %d", i, table[i]);
    }
}

int main()
{
    int choice, key;

    init();

    do
    {
        printf("\n---- Quadratic Probing Menu ----\n");
        printf("1.Insert\n2.Search\n3.Delete\n4.Display\n5.Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter the key to insert: ");
                scanf("%d", &key);
                insert(key);
                break;

            case 2:
                printf("Enter key to search: ");
                scanf("%d", &key);

                if(search(key))
                    printf("Key %d found\n", key);
                else
                    printf("Key %d not found\n", key);
                break;

            case 3:
                printf("Enter key to delete: ");
                scanf("%d", &key);
                delete_key(key);
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
        }

    }while(choice != 5);

    return 0;
}
