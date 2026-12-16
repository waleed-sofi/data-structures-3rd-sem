#include <stdio.h>
#define MAX 100

int a[MAX], n = 0;

/* 1. Traversal */
void traverse() {
    if (n == 0) { printf("Array is empty\n"); return; }
    printf("Array: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

/* 2. Insertion */
void insert(int pos, int val) {
    if (n == MAX || pos < 0 || pos > n) { printf("Invalid insertion\n"); return; }
    for (int i = n; i > pos; i--) a[i] = a[i - 1];
    a[pos] = val; n++;
}

/* 3. Deletion */
void deleteAt(int pos) {
    if (pos < 0 || pos >= n) { printf("Invalid deletion\n"); return; }
    for (int i = pos; i < n - 1; i++) a[i] = a[i + 1];
    n--;
}

/* 4. Searching (linear search) */
int search(int key) {
    for (int i = 0; i < n; i++) if (a[i] == key) return i;
    return -1;
}

/* 5. Updating */
void update(int pos, int val) {
    if (pos < 0 || pos >= n) { printf("Invalid position\n"); return; }
    a[pos] = val;
}

/* 6. Sorting (bubble sort, ascending) */
void sort() {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) { int t = a[j]; a[j] = a[j + 1]; a[j + 1] = t; }
}

/* 7. Reversing */
void reverse() {
    for (int i = 0; i < n / 2; i++) { int t = a[i]; a[i] = a[n - 1 - i]; a[n - 1 - i] = t; }
}

/* 8. Merging with another array */
void mergeWith(int b[], int m) {
    if (n + m > MAX) { printf("Not enough space to merge\n"); return; }
    for (int i = 0; i < m; i++) a[n + i] = b[i];
    n += m;
}

int main() {
    int ch, pos, val, b[MAX], m;
    do {
        printf("\n===== ARRAY OPERATIONS =====\n");
        printf("1.Traverse  2.Insert  3.Delete  4.Search\n");
        printf("5.Update    6.Sort    7.Reverse  8.Merge\n9.Exit\nChoice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1: traverse(); break;
            case 2: printf("Position and value: "); scanf("%d %d", &pos, &val); insert(pos, val); break;
            case 3: printf("Position: "); scanf("%d", &pos); deleteAt(pos); break;
            case 4: printf("Value to search: "); scanf("%d", &val);
                    pos = search(val);
                    if (pos >= 0) printf("Found at index %d\n", pos); else printf("Not found\n");
                    break;
            case 5: printf("Position and new value: "); scanf("%d %d", &pos, &val); update(pos, val); break;
            case 6: sort(); printf("Array sorted\n"); break;
            case 7: reverse(); printf("Array reversed\n"); break;
            case 8: printf("Size of second array: "); scanf("%d", &m);
                    printf("Enter %d elements: ", m);
                    for (int i = 0; i < m; i++) scanf("%d", &b[i]);
                    mergeWith(b, m); break;
        }
    } while (ch != 9);
    return 0;
}
