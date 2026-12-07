#include <stdio.h> // Untuk fungsi printf()
#include <stdlib.h> // Untuk fungsi rand() dan srand()
#include <time.h>   // Untuk fungsi time()

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
         int terendah = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[terendah]) {
                terendah = j;
            }
        }
        int temp = arr[i];
        arr[i] = arr[terendah];
        arr[terendah] = temp;
    }
}

void isiData(int arr[], int n) {
    srand(time(NULL)); // Mengatur bibit acak berdasarkan waktu saat ini agar angka selalu berubah
    for (int i = 0; i < n; i++) {
arr[i] = (rand() % 100) + 1; // Menghasilkan angka acak dari 1 sampai 100
    }
}

int main() {
    int ukuran[] = {100, 200, 300};
    int data[300];
    int loop = 100;

    printf("\nN Data\t| Bubble (ms)\t| Selection (ms)\t| Memori Terpakai\n");
    printf("-----------------------------------------------------------------\n");

    for (int s = 0; s < 3; s++) {
        int n = ukuran[s]; //perulangan giliran

        isiData (data, n);
