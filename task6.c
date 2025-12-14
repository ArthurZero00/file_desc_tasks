/*
 * Task Objective:
 * Open a file, seek to position 15, and truncate the file at that position,
 * effectively removing all content after byte 15.
 */

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>

int main(void){

	int fd = open("/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt", O_RDWR);
	off_t position = lseek(fd, 15, SEEK_SET);

	ftruncate(fd, position);



return 0;
}
