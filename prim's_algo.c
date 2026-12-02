#include <stdio.h>

int main() {
    int n, cost[20][20], visited[20] = {0};
    int min, u, v, total = 0, edges = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (0 for no edge):\n");
    for(int i = 1; i <= n; i++) {
        for(int j = 1; j <= n; j++) {
            scanf("%d", &cost[i][j]);
        }
    }

    visited[1] = 1;

    while(edges < n - 1) {
        min = 9999;
        u = -1;
        v = -1;

        for(int i = 1; i <= n; i++) {
            if(visited[i] == 1) {
                for(int j = 1; j <= n; j++) {
                    if(visited[j] == 0 && cost[i][j] != 0) {
                        if(cost[i][j] < min) {
                            min = cost[i][j];
                            u = i;
                            v = j;
                        }
                    }
                }
            }
        }

        if(u == -1) {
            printf("MST cannot be formed");
            return 0;
        }

        printf("%d - %d = %d\n", u, v, min);

        visited[v] = 1;
        total += min;
        edges++;
    }

    printf("Minimum Cost = %d", total);

    return 0;
}
