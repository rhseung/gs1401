#include <stdio.h>
#include <stdlib.h>

typedef struct _Node {
    int data;
    struct _Node *next;
} Node;

void write_file(Node *head) {
    FILE *fp;

    if ((fp = fopen("example.dat", "wb")) == NULL) {
        printf("Error opening file on write file\n");
        fclose(fp);
        return;
    }

    printf("Writing...\n");

    Node* current = head;
    while (current != NULL) {
        fwrite(current, sizeof(Node), 1, fp);
        current = current->next;
    }

    fclose(fp);
}

void read_file() {
    FILE *fp;

    if ((fp = fopen("example.dat", "rb")) == NULL) {
        printf("Error opening file on read file\n");
        fclose(fp);
        return;
    }

    printf("Reading...\n");

    Node* node = malloc(sizeof(Node));
    while (1) {
        fread(node, sizeof(Node), 1, fp);
        if (feof(fp)) break;

        printf("Data: %d\n", node->data);
    }

    free(node);
    fclose(fp);
}

int main() {
    // Create three nodes using malloc
    Node* head = malloc(sizeof(Node));
    Node* second = malloc(sizeof(Node));
    Node* third = malloc(sizeof(Node));

    // Assign data and link the nodes
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    // Print the linked list
    Node* current = head;
    while (current != NULL) {
        printf("Data: %d\n", current->data);
        current = current->next;
    }

    write_file(head);

    // Free allocated memory
    free(head);
    free(second);
    free(third);

    read_file();

    return 0;
}