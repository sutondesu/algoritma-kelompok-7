#include <stdio.h>
#include <time.h>

int main() {
int data1[5] = (5,3,4,1,2);
int data2[5] = (1,2,3,4,5);
int data3[5] = (5,4,3,2,1);
int semuaData[3] = (data1, data2, data3);
int arr[5]
int loop = 100000;

int selectionSort(int arr[], int n){

  for(int i = 0; i < n - 1; i++){
    int min_index = i;
    for(int j = i + 1; j < n; j++){
    if(arr[j] < arr[min_index]){
    min_index = j;
    }
   }

    int temp = arr[i];
    arr[i] = arr[min_index];
    arr[min_index] = temp;
    }
}

int bubbleSort(int arr[], int n){






printf("Data\t| Bubble (ms)\t| Selection (ms)\t| Memori\n");
