
#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#include <unistd.h>

int main(void)
{
    bool work = true;

    while (work) {

        char free[50], ava[50];
        char mems[500][100] = {0};

        // MEMORY INFORMATION
        FILE *mem = fopen("/proc/meminfo", "r");

        if (mem == NULL) {
            perror("fopen");
            return 1;
        }

        int i = 0;

        while (i < 500 && fgets(mems[i], sizeof(mems[i]), mem) != NULL) {
            i++;
        }

        printf("\n====================================\n");
        printf("           SYSTEM MONITOR\n");
        printf("====================================\n");

        printf("\n[ MEMORY INFORMATION ]\n");

        for (int o = 0; o <= 2; o++) {
            printf("  %s", mems[o]);
        }


        // CPU INFORMATION
        FILE *cpuinfo = fopen("/proc/cpuinfo", "r");

        if (cpuinfo == NULL) {
            perror("fopen");
            return 1;
        }

        char cpu[500][100] = {0};
        i = 0;

        while (i < 10 && fgets(cpu[i], sizeof(cpu[i]), cpuinfo) != NULL) {
            i++;
        }

        printf("\n[ CPU INFORMATION ]\n");

        for (int x = 0; x <= 10; x++) {

            if (strstr(cpu[x], "model name") != NULL ||
                strstr(cpu[x], "cpu cores") != NULL) {

                printf("  %s", cpu[x]);
            }
        }


        // SYSTEM UPTIME
        FILE *runtime = fopen("/proc/uptime", "r");

        if (runtime == NULL) {
            perror("fopen");
            return 1;
        }

        char run[100];
        i = 0;

        while (i < 10 && fgets(run, sizeof(run), runtime) != NULL) {
            i++;
        }

        i = 0;

        printf("\n[ SYSTEM UPTIME ]\n  ");

        while (run[i] != '.') {
            printf("%c", run[i]);
            i++;
        }

        printf(" seconds\n");


        // CLOSE FILES
        fclose(cpuinfo);
        fclose(runtime);
        fclose(mem);


        // EXIT CONTROL
        printf("\n====================================\n");
        printf("  Press 'q' to quit\n");
        printf("  Refreshing every 4 seconds...\n");
        printf("====================================\n");

        if (getchar() == 'q') {
            work = false;
        }

        sleep(4);
    }

    return 0;
}
