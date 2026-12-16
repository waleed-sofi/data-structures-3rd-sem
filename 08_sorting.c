#include <stdio.h>
#include <string.h>

void swap(int *a, int *b) { int t = *a; *a = *b; *b = t; }

void bubble(int a[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (a[j] > a[j + 1]) swap(&a[j], &a[j + 1]);
}

void selection(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min = i;
        for (int j = i + 1; j < n; j++) if (a[j] < a[min]) min = j;
        swap(&a[i], &a[min]);
    }
}

int partition(int a[], int lo, int hi) {
    int pivot = a[hi], i = lo - 1;
    for (int j = lo; j < hi; j++)
        if (a[j] < pivot) swap(&a[++i], &a[j]);
    swap(&a[i + 1], &a[hi]);
    return i + 1;
}
void quick(int a[], int lo, int hi) {
    if (lo < hi) {
        int p = partition(a, lo, hi);
        quick(a, lo, p - 1);
        quick(a, p + 1, hi);
    }
}

void insertion(int a[], int n) {
    for (int i = 1; i < n; i++) {
        int key = a[i], j = i - 1;
        while (j >= 0 && a[j] > key) { a[j + 1] = a[j]; j--; }
        a[j + 1] = key;
    }
}

void merge(int a[], int l, int m, int r) {
    int L[100], R[100], n1 = m - l + 1, n2 = r - m;
    for (int i = 0; i < n1; i++) L[i] = a[l + i];
    for (int j = 0; j < n2; j++) R[j] = a[m + 1 + j];
    int i = 0, j = 0, k = l;
    while (i < n1 && j < n2) a[k++] = (L[i] <= R[j]) ? L[i++] : R[j++];
    while (i < n1) a[k++] = L[i++];
    while (j < n2) a[k++] = R[j++];
}
void mergeSort(int a[], int l, int r) {
    if (l < r) {
        int m = (l + r) / 2;
        mergeSort(a, l, m);
        mergeSort(a, m + 1, r);
        merge(a, l, m, r);
    }
}

void heapify(int a[], int n, int i) {
    int largest = i, l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && a[l] > a[largest]) largest = l;
    if (r < n && a[r] > a[largest]) largest = r;
    if (largest != i) { swap(&a[i], &a[largest]); heapify(a, n, largest); }
}
void heap(int a[], int n) {
    for (int i = n / 2 - 1; i >= 0; i--) heapify(a, n, i);
    for (int i = n - 1; i > 0; i--) { swap(&a[0], &a[i]); heapify(a, i, 0); }
}

void print(int a[], int n) {
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    printf("\n");
}

int main() {
    int orig[100], a[100], n, ch;
    printf("Enter number of elements (max 100): ");
    scanf("%d", &n);
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &orig[i]);

    do {
        printf("\n1.Bubble 2.Selection 3.Quick 4.Insertion 5.Merge 6.Heap 7.Exit\nChoice: ");
        scanf("%d", &ch);
        memcpy(a, orig, sizeof(int) * n);
        switch (ch) {
            case 1: bubble(a, n); break;
            case 2: selection(a, n); break;
            case 3: quick(a, 0, n - 1); break;
            case 4: insertion(a, n); break;
            case 5: mergeSort(a, 0, n - 1); break;
            case 6: heap(a, n); break;
            default: continue;
        }
        if (ch >= 1 && ch <= 6) { printf("Sorted: "); print(a, n); }
    } while (ch != 7);
    return 0;
}
