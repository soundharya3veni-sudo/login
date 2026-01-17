
#include <stdio.h>
#include <string.h>

int main() {
    char log[200];

    // Read the log message
    fgets(log, sizeof(log), stdin);

    // Check for keyword "error"
    if (strstr(log, "error") != NULL) {
        printf("Found");
    } else {
        printf("Not Found");
    }

    return 0;
}
