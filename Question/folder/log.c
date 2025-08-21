#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LINE 256
#define MAX_LOGS 1000

// Structure to hold a log entry
struct LogEntry {
    char timestamp[25];
    char level[10];
    char message[200];
};

// Function declarations
int loadLogs(const char* filename, struct LogEntry logs[]);
void analyzeLogs(struct LogEntry logs[], int count);
void showRecentLogs(struct LogEntry logs[], int count, int n);

int main() {
    struct LogEntry logs[MAX_LOGS];
    int logCount;

    logCount = loadLogs("logs.csv", logs);
    if (logCount == -1) {
        printf("Error reading log file.\n");
        return 1;
    }

    printf("\n✅ Loaded %d log entries.\n", logCount);
    analyzeLogs(logs, logCount);
    showRecentLogs(logs, logCount, 5);  // Show last 5 logs

    return 0;
}

// Load logs from CSV file
int loadLogs(const char* filename, struct LogEntry logs[]) {
    FILE* file = fopen(filename, "r");
    if (!file) {
        perror("Error opening file");
        return -1;
    }

    char line[MAX_LINE];
    int count = 0;

    fgets(line, MAX_LINE, file); // Skip header

    while (fgets(line, MAX_LINE, file)) {
        if (count >= MAX_LOGS) break;

        char* token = strtok(line, ",");
        if (token) strcpy(logs[count].timestamp, token);

        token = strtok(NULL, ",");
        if (token) strcpy(logs[count].level, token);

        token = strtok(NULL, "\n");
        if (token) strcpy(logs[count].message, token);

        count++;
    }

    fclose(file);
    return count;
}

// Analyze logs by counting levels
void analyzeLogs(struct LogEntry logs[], int count) {
    int info = 0, warning = 0, error = 0;

    for (int i = 0; i < count; i++) {
        if (strcmp(logs[i].level, "INFO") == 0) info++;
        else if (strcmp(logs[i].level, "WARNING") == 0) warning++;
        else if (strcmp(logs[i].level, "ERROR") == 0) error++;
    }

    printf("\n📈 Log Level Summary:\n");
    printf("INFO    : %d\n", info);
    printf("WARNING : %d\n", warning);
    printf("ERROR   : %d\n", error);
}

// Display last N log entries
void showRecentLogs(struct LogEntry logs[], int count, int n) {
    printf("\n📜 Recent %d Log Entries:\n", n);
    int start = count - n;
    if (start < 0) start = 0;

    for (int i = start; i < count; i++) {
        printf("[%s] %-8s: %s\n", logs[i].timestamp, logs[i].level, logs[i].message);
    }
}
