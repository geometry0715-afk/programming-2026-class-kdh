#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define ARRAY_SIZE 10

/* 옵션 1은 오름차순, 옵션 2는 내림차순으로 정렬한다. */
void CalcSortArray(int* arr, int size, int option)
{
    int i, j, temp;

    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - 1 - i; j++) {
            /* 정렬 방향에 맞지 않으면 이웃한 두 원소를 교환한다. */
            if ((option == 1 && arr[j] > arr[j + 1]) ||
                (option == 2 && arr[j] < arr[j + 1])) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

/* 포인터를 이용해 배열의 원소를 한 줄에 출력한다. */
void PrintArray(const int* arr, int size)
{
    int i;

    for (i = 0; i < size; i++) {
        printf("%4d", *(arr + i));
    }
    printf("\n");
}

int main(void)
{
    int arr[ARRAY_SIZE];
    int i, option;

    /* 현재 시간을 난수 생성의 시작값으로 사용한다. */
    srand((unsigned int)time(NULL));

    /* -100부터 100까지의 난수 10개를 배열에 저장한다. */
    for (i = 0; i < ARRAY_SIZE; i++) {
        arr[i] = rand() % 201 - 100;
    }

    printf("Before sorting: ");
    PrintArray(arr, ARRAY_SIZE);

    printf("Sort order (1: ascending, 2: descending): ");
    if (scanf_s("%d", &option) != 1 || (option != 1 && option != 2)) {
        printf("Error: Please enter 1 or 2.\n");
        return 1;
    }

    CalcSortArray(arr, ARRAY_SIZE, option);

    printf("After sorting: ");
    PrintArray(arr, ARRAY_SIZE);

    return 0;
}
