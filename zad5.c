#include <stdio.h>

#define MAX_ELEMENTS 100005

int data[MAX_ELEMENTS];
int current_size = 0;

void add(int x) {
    if (current_size >= MAX_ELEMENTS) {
        printf("Грешка: Достигнат е максималният капацитет!\n");
        return;
    }

    int pos = 0;
    while (pos < current_size && data[pos] < x) {
        pos++;
    }

    for (int i = current_size; i > pos; i--) {
        data[i] = data[i - 1];
    }

    data[pos] = x;
    current_size++;
    printf("Добавено: %d\n", x);
}

void delete_val(int x) {
    int new_size = 0;
    int deleted_count = 0;

    for (int i = 0; i < current_size; i++) {
        if (data[i] != x) {
            data[new_size] = data[i];
            new_size++;
        } else {
            deleted_count++;
        }
    }

    current_size = new_size;
    
    if (deleted_count > 0) {
        printf("Изтрити %d броя от числото %d\n", deleted_count, x);
    } else {
        printf("Числото %d не беше намерено.\n", x);
    }
}

void smallest(int x) {
    if (x > 0 && x <= current_size) {
        printf(">>> %d-тото най-малко число е: %d\n", x, data[x - 1]);
    } else {
        printf(">>> Грешка: Невалидно търсене! В момента има само %d числа.\n", current_size);
    }
}

int main() {
    int command, x;

    printf("--- Софтуер на Наум ---\n");
    printf("Команди:\n");
    printf("1 X -> add(X)\n");
    printf("2 X -> delete(X)\n");
    printf("3 X -> smallest(X)\n");
    printf("0   -> Изход\n");
    printf("-----------------------\n");

    while (1) {
        printf("\nВъведете команда: ");
        if (scanf("%d", &command) != 1) break;

        if (command == 0) {
            printf("Край на програмата.\n");
            break;
        }

        scanf("%d", &x);

        switch (command) {
            case 1:
                add(x);
                break;
            case 2:
                delete_val(x);
                break;
            case 3:
                smallest(x);
                break;
            default:
                printf("Невалидна команда!\n");
        }
    }

    return 0;
}