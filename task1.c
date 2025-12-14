/*
 * Task Objective:
 * Open a file and determine its size by seeking to the end of the file
 * and printing the current file position offset.
 */

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>

int main(void){

const char *path_name = "/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt";

int fd = open(path_name,O_RDONLY,NULL);

printf("%lld", lseek(fd, 0, SEEK_END));


return 0;
}

