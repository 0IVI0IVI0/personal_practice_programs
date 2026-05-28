#include <stdio.h>
#include <stdlib.h>

// cd "/run/media/oivioivio/New Volume/Roshan/Stuffs/Programs (New)/"
//gcc DLL.c -o DLL && ./DLL

struct node {
    int data;
    struct node* left;
    struct node* right;
};

struct node* head = NULL;

struct node* create (int val) {
    if (head == NULL) {
        head = (struct node*)malloc(sizeof(struct node));
        head->data = val;
        head->right = NULL;
        head->left = NULL;
    }
    return head;
}

struct node* insert (int val) {
    if (head == NULL) {
        create (val);
        return head;
    }
    else {
        struct node* temp = head;
        while (temp->right != NULL) {
            temp = temp->right;
        }
        temp->right = (struct node*)malloc(sizeof(struct node));
        temp->right->data = val;
        temp->right->right = NULL;
        temp->right->left = temp;
    }
    return head;
}

struct node* delete (int val) {
    struct node* temp = head;
    if (head == NULL) {
        printf("\n\tNot found.")
        return head;
    }

    if (temp->data == val) {
        if (temp->right == NULL) {
            free (temp);
            return head;
        }
        temp->right->left = NULL;
        head = temp->right;
        free (temp);
        return head;
    }
    while (temp->right != NULL) {
        if (temp->data == val) {
            temp->left->right = temp->right;
            temp->right->left = temp->left;
            free (temp);
            return head;
        }
        temp = temp->right;
        if ((temp->right == NULL) && (temp->data == val)) {
            temp->left->right = NULL;
            free (temp);
            return head;
        }
    }
    printf("\n\tNot found.");
    return head;
}

void printval () {
    struct node* temp = head;
    if (head == NULL) {
        printf("\n\tNot found.");
    }
    else {
        printf("\t");
        while (temp->right != NULL) {
            printf("%d <-> ", temp->data);
            temp = temp->right;
        }
        printf("%d", temp->data);
    }
}

void printvalback () {
    struct node* temp = head;
    if (head == NULL) {
        printf("\n\tNot found.\n");
    }
    else {
        printf("\t");
        while (temp->right != NULL) {
            temp = temp->right;
        }
        while (temp->left != NULL) {
            printf("%d <-> ", temp->data);
            temp = temp->left;
        }
        printf("%d", temp->data);
    }
}

int main () {
    int loop = 1, sel, num1, num2;
    while (loop == 1) {
        printf("\n\n\tWelcome! Please select an option to continue.\n\t1. Create / Insert Value. \n\t2. Print data. \n\t3. Print data backwards.\n\t4. Delete a value.\n\t5. Exit.\n\tSelected option: ");
        scanf("%d", &sel);
        switch (sel) {
            case 1:
                printf("\n\tEnter the value to be added: ");
                scanf("%d", &num1);
                head = insert (num1);
                break;
            case 2:
                printval();
                break;
            case 3:
                printvalback();
                break;
            case 4:
                printf("\n\tEnter the value to be deleted: ");
                scanf("%d", &num2);
                head = delete (num2);
                break;
            default:
                printf("\n\tExited from the Program successfully.\n");
                loop = 0;
                break;
        }
    }
    return 0;
}
