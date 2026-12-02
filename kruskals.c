
#include <stdio.h>

int parent[20];

int find(int i) {
    while(parent[i] != i) {
        i = parent[i];
    }
    return i;
}

int main() {
    int n, e, total = 0;
    int u, v, count = 0;

    struct Edge {
        int u, v, w;
    } edge[50], temp;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v weight):\n");
    for(int i = 0; i < e; i++) {
        scanf("%d %d %d", &edge[i].u, &edge[i].v, &edge[i].w);
    }

    // Sort edges using Bubble Sort
    for(int i = 0; i < e - 1; i++) {
        for(int j = 0; j < e - i - 1; j++) {
            if(edge[j].w > edge[j + 1].w) {
                temp = edge[j];
                edge[j] = edge[j + 1];
                edge[j + 1] = temp;
            }
        }
    }

    // Initialize parent array
    for(int i = 1; i <= n; i++) {
        parent[i] = i;
    }

    // Select edges for MST
    for(int i = 0; i < e && count < n - 1; i++) {
        u = find(edge[i].u);
        v = find(edge[i].v);

        if(u != v) {
            printf("%d - %d = %d\n",
                   edge[i].u, edge[i].v, edge[i].w);

            parent[v] = u;
            total += edge[i].w;
            count++;
        }
    }

    if(count != n - 1) {
        printf("MST cannot be formed");
    } else {
        printf("Minimum Cost = %d", total);
    }

    return 0;
}
