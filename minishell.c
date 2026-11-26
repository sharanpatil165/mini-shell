 #include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {
    char input[100];

    while (1) {
        printf("sharan@mini-shell $ ");
        fgets(input, sizeof(input), stdin);

        // remove newline
        input[strcspn(input, "\n")] = 0;

        if (strcmp(input, "help") == 0) {
            printf("Available commands: help, about, clear, instagram, linkedin, exit\n");
        }
        else if (strcmp(input, "about") == 0) {
            printf("Mini Shell by Sharan\n");
        }
        else if (strcmp(input, "clear") == 0) {
            printf("\033[H\033[J");
            fflush(stdout);
        }
        else if (strcmp(input, "exit") == 0) {
            printf("Exiting...\n");
            break;
        }
        else if (strcmp(input, "instagram") == 0) {
    printf("Instagram: https://www.instagram.com/sharan_patil65?igsh=MWQ1YTg3aW1pbXZjbQ==\n");
}
else if (strcmp(input, "linkedin") == 0) {
    printf("LinkedIn: https://www.linkedin.com/in/sharanabasappa-patil-a549bb385\n");
}
        else {
            printf("Command not found\n");
        }
    }

    return 0;
}