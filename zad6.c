#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <math.h>

bool is_prime(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    for (int i = 3; i <= sqrt(num); i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

int main() {
    int n;
    printf("Въведете брой елементи n: ");
    scanf("%d", &n);

    int *array1 = (int *)malloc(n * sizeof(int));
    if (array1 == NULL) {
        printf("Грешка при заделяне на памет!\n");
        return 1;
    }

    printf("Въведете %d елемента:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &array1[i]);
    }

    int *primes_array = NULL;
    int primes_count = 0;
    int remaining_count = 0;

    for (int i = 0; i < n; i++) {
        if (is_prime(array1[i])) {
            primes_count++;
            primes_array = (int *)realloc(primes_array, primes_count * sizeof(int));
            primes_array[primes_count - 1] = array1[i];
        } else {
            array1[remaining_count] = array1[i];
            remaining_count++;
        }
    }

    if (remaining_count > 0) {
        array1 = (int *)realloc(array1, remaining_count * sizeof(int));
    } else {
        free(array1);
        array1 = NULL;
    }

    printf("\nОригинален масив (след изтриване на простите): ");
    if (remaining_count == 0) printf("Празен");
    for (int i = 0; i < remaining_count; i++) {
        printf("%d ", array1[i]);
    }

    printf("\nМасив с прости числа: ");
    if (primes_count == 0) printf("Няма открити прости числа");
    for (int i = 0; i < primes_count; i++) {
        printf("%d ", primes_array[i]);
    }
    printf("\n");

    free(array1);
    free(primes_array);

    return 0;
}