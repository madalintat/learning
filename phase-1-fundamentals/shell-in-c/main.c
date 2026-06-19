#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/*
 * Build your own shell — Phase 1 starter.
 * Right now: a REPL that reads a line and reports "command not found".
 * That's CodeCrafters shell stage 1. Your job, stage by stage:
 *   1. parse the line into a command + args
 *   2. handle builtins: exit, echo, cd, pwd, type
 *   3. fork() + execvp() to run real programs
 *   4. PATH lookup, then quoting, then redirection, then pipes
 *
 * Each stage = one "something that exists" for the day. Log it.
 */
int main(void) {
    char line[1024];

    while (1) {
        printf("$ ");
        fflush(stdout);

        if (fgets(line, sizeof(line), stdin) == NULL) {
            break; /* Ctrl-D / EOF */
        }
        line[strcspn(line, "\n")] = '\0';

        if (strlen(line) == 0) {
            continue;
        }

        /* TODO stage 2+: parse and execute. For now, stage 1: */
        printf("%s: command not found\n", line);
    }

    return 0;
}
