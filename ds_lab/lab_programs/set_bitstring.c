#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int U[MAX], bitA[MAX], bitB[MAX];
int n = 0;

void readSet(int bit[]) {
    int size, val;
    for (int i = 0; i < n; i++) {
        bit[i] = 0;
    }
    printf("Enter number of elements: ");
    scanf("%d", &size);
    for (int i = 0; i < size; i++) {
        printf("Enter element: ");
        scanf("%d", &val);
        for (int j = 0; j < n; j++) {
            if (U[j] == val) {
                bit[j] = 1;
                break;
            }
        }
    }
}

void displayBitstring(int bit[]) {
    for (int i = 0; i < n; i++) {
        printf("%d ", bit[i]);
    }
    printf("\nElements: { ");
    for (int i = 0; i < n; i++) {
        if (bit[i] == 1) {
            printf("%d ", U[i]);
        }
    }
    printf("}\n");
}

void setUnion() {
    int res[MAX];
    for (int i = 0; i < n; i++) {
        res[i] = bitA[i] | bitB[i];
    }
    printf("\nUnion (A U B)\nBitstring: ");
    displayBitstring(res);
}

void setIntersection() {
    int res[MAX];
    for (int i = 0; i < n; i++) {
        res[i] = bitA[i] & bitB[i];
    }
    printf("\nIntersection (A n B)\nBitstring: ");
    displayBitstring(res);
}

void setDifference() {
    int res[MAX];
    for (int i = 0; i < n; i++) {
        res[i] = bitA[i] & (!bitB[i]);
    }
    printf("\nDifference (A - B)\nBitstring: ");
    displayBitstring(res);
}

int main() {
    int choice;

    printf("Enter size of Universal Set: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &U[i]);
    }

    printf("\nSet A:\n");
    readSet(bitA);

    printf("\nSet B:\n");
    readSet(bitB);

    printf("\nSet Operations using Bitstring\n");
    printf("------------------------------\n");
    printf("1 -> Display Sets\n2 -> Union\n3 -> Intersection\n4 -> Difference (A - B)\n0 -> Exit\n");

    while (1) {
        printf("\nEnter choice : ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            printf("\nUniversal Set: { ");
            for (int i = 0; i < n; i++) {
                printf("%d ", U[i]);
            }
            printf("}\n");
            printf("\nSet A\nBitstring: ");
            displayBitstring(bitA);
            printf("\nSet B\nBitstring: ");
            displayBitstring(bitB);
            break;
        case 2:
            setUnion();
            break;
        case 3:
            setIntersection();
            break;
        case 4:
            setDifference();
            break;
        case 0:
            exit(0);
        default:
            printf("Invalid Choice\n");
            break;
        }
    }
    return 0;
}
