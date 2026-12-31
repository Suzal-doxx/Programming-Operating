
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

// Function to calculate the sum
void calculate_sum(int a, int b, int id)
{
    int result = a + b;

    printf("[Child Process %d] %d + %d = %d\n",
           id, a, b, result);

    sleep(2);
}

int main()
{
    pid_t pid1, pid2, pid3, pid4;

    printf("[Parent Process] Creating child processes...\n");

    // Create Child Process 1
    pid1 = fork();

    if (pid1 == 0)
    {
        calculate_sum(10, 5, 1);
        return 0;
    }

    // Create Child Process 2
    pid2 = fork();

    if (pid2 == 0)
    {
        calculate_sum(20, 25, 2);
        return 0;
    }

    // Create Child Process 3
    pid3 = fork();

    if (pid3 == 0)
    {
        calculate_sum(30, 35, 3);
        return 0;
    }

    // Create Child Process 4
    pid4 = fork();

    if (pid4 == 0)
    {
        calculate_sum(300, 50, 4);
        return 0;
    }

    // Parent waits for all child processes
    wait(NULL);
    wait(NULL);
    wait(NULL);
    wait(NULL);

    printf("[Parent Process] All child processes finished their work. Exiting.\n");

    return 0;
}
