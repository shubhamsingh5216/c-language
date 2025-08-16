#include <stdio.h>

int a[10][10], n, indegree[10];

void find_indegree() {
    int i, j;
    for (j = 0; j < n; j++) {
        indegree[j] = 0;
        for (i = 0; i < n; i++) {
            if (a[i][j] == 1) {
                indegree[j]++;
            }
        }
    }
}

void topology() {
    int i, u, v, s[10], t[10], top = -1, k = 0;
    find_indegree();
    for (i = 0; i < n; i++) {
        if (indegree[i] == 0)
            s[++top] = i;
    }
    while (top != -1) {
        u = s[top--];
        t[k++] = u;
        printf("u is %d\n", u);
        for (v = 0; v < n; v++) {
            if (a[u][v] == 1) {
                indegree[v]--;
                printf("v is %d\n", v);
                if (indegree[v] == 0)
                    s[++top] = v;
            }
        }
    }
    printf("The topological sequence is:");
    for (i = 0; i < n; i++)
        printf("\t%d", t[i] + 1);
    printf("\n");
}

int main() {
    int i, j;
    printf("Enter the number of jobs: ");
    scanf("%d", &n);
    printf("Enter the adjacency matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    topology();
    return 0;
}
