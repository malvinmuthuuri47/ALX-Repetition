#ifndef MAIN_H
#define MAIN_H

#include <stdio.h>
#include <stddef.h>
#include <fcntl.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <errno.h>
#include <elf.h>

ssize_t read_textfile(const char *filename, size_t letters);
int create_file(const char *filename, char *text_content);
int append_text_to_file(const char *filename, char *text_content);
int copy_file(const char *source, const char *dest);
int close_files(int source_fd, int dest_fd);
int copy_contents(int source_fd, int dest_fd);
int open_files(const char *source, const char *dest, int *source_fd, int *dest_fd);

#endif
