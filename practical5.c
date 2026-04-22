#include<stdio.h>

int main(){
    int n, bt[10], wt[10], tat[10], i, j, temp;
    printf("Enter number of processes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Burst time P%d: ", i+1);
        scanf("%d", &bt[i]);
    }

    // Sort processes by burst time (ascending) — heart of SJF
    for(i = 0; i < n-1; i++)
        for(j = 0; j < n-i-1; j++)
            if(bt[j] > bt[j+1]){
                temp = bt[j];
                bt[j] = bt[j+1];
                bt[j+1] = temp;
            }

    wt[0] = 0;
    for(i = 1; i < n; i++)
        wt[i] = wt[i-1] + bt[i-1];

    for(i = 0; i < n; i++)
        tat[i] = wt[i] + bt[i];

    printf("Process\tBT\tWT\tTAT\n");
    for(i = 0; i < n; i++)
        printf("P%d\t%d\t%d\t%d\n", i+1, bt[i], wt[i], tat[i]);

    return 0;
}
