#include "compile.h"

#include <dirent.h>

void compile_dir(char* path) {
    // recursively copy files at path
    // list files
    // if directory, call compile_dir
    // if file of specified type, compile it using compile_file
}

void compile_file(char* path) {
    // if md:
    //      - find template
    //      - fill in template
    //      - when filling in content, convert markdown to html
}
