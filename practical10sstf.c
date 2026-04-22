#include<stdio.h>
#include<stdlib.h>

int main(){
    int queue[] = {95, 180, 34, 119, 11, 123, 62, 64};
    int n = 8, head = 50, total = 0;
    int visited[8] = {0};

    for(int count = 0; count < n; count++){
        int minDist = 9999, idx = -1;
        for(int i = 0; i < n; i++){
            if(!visited[i] && abs(queue[i] - head) < minDist){
                minDist = abs(queue[i] - head);
                idx = i;
            }
        }
        visited[idx] = 1;
        total += minDist;
        head = queue[idx];
    }

    printf("Total head movement = %d\n", total);
    return 0;
}
