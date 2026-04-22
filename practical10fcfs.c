#include<stdio.h>
#include<stdlib.h>

int main(){
    int queue[] = {95, 180, 34, 119, 11, 123, 62, 64};
    int n = 8, head = 50, total = 0;
    int current = head;

    for(int i = 0; i < n; i++){
        total += abs(queue[i] - current);
        current = queue[i];
    }

    printf("Total head movement = %d\n", total);
    return 0;
}
