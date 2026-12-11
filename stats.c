// write a small routine to calculate the state of a file in c
#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>
#include <unistd.h>

int main(int argc, char *argv[]) {
    if (argc != 2) {
        printf("Usage: %s <filename>\n", argv[0]);
        return 1;
    }
    struct stat st;
    if (stat(argv[1], &st) == -1) {
        perror("stat");
        return 1;
    }
    printf("File size: %lld bytes\n", st.st_size);
    printf("File permissions: %o\n", st.st_mode & 0777);
    printf("File type: %s\n", S_ISDIR(st.st_mode) ? "directory" : "file");
    printf("File inode: %llu\n", st.st_ino);
    printf("File last accessed: %s", ctime(&st.st_atime));
    printf("File last modified: %s", ctime(&st.st_mtime));
    printf("File last changed: %s", ctime(&st.st_ctime));
    return 0;
}