#include <stdio.h>
#include <stdlib.h>

#define MAXN 100005   
#define MAXM 2000005  

int head[MAXN];       
int to[MAXM];           
int next_edge[MAXM];   
int degree[MAXN];       

int edge_count = 0;     

void add_edge(int u, int v) {
    to[edge_count] = v;                 
    next_edge[edge_count] = head[u];    
    head[u] = edge_count++;             
    degree[u]++;                        
}

int main() {
    int N, M;
    
    printf("Въведете N (брой хора) и M (брой приятелства): ");
    if (scanf("%d %d", &N, &M) != 2) {
        printf("Грешка при четене на размерите.\n");
        return 1;
    }

    for (int i = 1; i <= N; i++) {
        head[i] = -1;
        degree[i] = 0;
    }

    printf("Въведете %d двойки приятели (напр. 1 3):\n", M);
    for (int i = 0; i < M; i++) {
        int u, v;
        scanf("%d %d", &u, &v);
        
        add_edge(u, v);
        add_edge(v, u);
    }

    int query;
    printf("\n Въведете номер на човек за проверка (или 0 за изход): ");
    
    while (scanf("%d", &query) == 1 && query != 0) {
        if (query < 1 || query > N) {
            printf("Невалиден номер на човек. Моля, въведете число между 1 и %d.\n", N);
        } else {
            printf(">>> Човек %d има %d приятел(и).\n", query, degree[query]);
            
            if (degree[query] > 0) {
                printf(">>> Те са: ");
                for (int i = head[query]; i != -1; i = next_edge[i]) {
                    printf("%d ", to[i]);
                }
                printf("\n");
            }
        }
        printf("\n Въведете номер на човек за проверка (или 0 за изход): ");
    }

    return 0;
}