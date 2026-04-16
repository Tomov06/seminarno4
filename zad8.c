#include <stdio.h>
#include <stdlib.h>

int main() {
    int current_size = 10;
    
    int *arr = (int *)malloc(current_size * sizeof(int));
    if (arr == NULL) {
        printf("Грешка при заделяне на памет!\n");
        return 1;
    }

    printf("Въведете 10 начални числа:\n");
    for (int i = 0; i < current_size; i++) {
        scanf("%d", &arr[i]);
    }

    int value, index;
    
    printf("Въвеждайте 'число позиция' (въведете 0 за край):\n");
    while (1) {
        scanf("%d", &value);
        
        if (value == 0) {
            break; 
        }

        scanf("%d", &index);

        if (index < 0 || index > current_size) {
            printf("Невалидна позиция! Трябва да е между 0 и %d.\n", current_size);
            continue;
        }

        current_size++;
        arr = (int *)realloc(arr, current_size * sizeof(int));
        if (arr == NULL) {
            printf("Грешка при преоразмеряване на паметта!\n");
            return 1;
        }

        for (int i = current_size - 1; i > index; i--) {
            arr[i] = arr[i - 1];
        }

        arr[index] = value;
    }

    printf("\nИзход: ");
    for (int i = 0; i < current_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    free(arr);

    return 0;
}