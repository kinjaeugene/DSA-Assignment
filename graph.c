#include <stdio.h>

int main(){
    int graph[4][4] = {
        {0, 1, 1, 0},
        {1, 0, 1, 1},
        {1, 1, 0, 0},
        {0, 1, 0, 0}
    };

    printf("Graph (Adjacency Matrix):\n");

    for(int i = 0; i < 4; i++){
        for(int j = 0; j < 4; j++){
            printf("%d ", graph[i][j]);
        }
        printf("\n");
    }

    return 0;
}
