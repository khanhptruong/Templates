#include <stdio.h>
#include <unistd.h>
#include "SpParse.h"

#define VERSION "0.0.0"
#define NUM_ARGS 3
#define ARG_HELP 0
#define ARG_VER 1
#define ARG_FILE 3

int main(int argc, char*argv[]) {
    // CLI parser
    arg_t args[NUM_ARGS] = {
        { at_flg, '?', false, NULL },
        { at_flg, 'v', false, NULL },
        { at_pos,   0, false, NULL }
    };
    parseArgs(args, NUM_ARGS, argc, argv);

    // Help switch
    if (args[ARG_HELP].isSet) {
        puts("Description text.\n");
        puts("example.exe [/?] [/v]\n");
        puts("\t/?\tPrint this help text.\n");
        puts("\t/?\tPrint version number.\n");
        return 0;
    }

    // Version switch
    if (args[ARG_VER].isSet) {
        printf("Version %s", VERSION);
        return 0;
    }

    // If input is from stdin, do something
    if (!isatty(STDIN_FILENO)) {
        // Do something with stdin
        return 0;
    }
    
    // Validate pos arge was entered
    if (args[ARG_FILE].isSet == false) {
        fputs("Missing arg", stderr);
        return 1;
    }

    // Validate file open
    FILE *fptr = fopen(args[0].value, "r");
    if (fptr == NULL) {
        perror("Error opening file");
        return 1;
    }

    // Main code

    // Clean up
    fclose(fptr);

    return 0;
}
