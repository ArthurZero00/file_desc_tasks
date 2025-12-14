/*
 * Task Objective:
 * Open a file and truncate it to 0 bytes, effectively clearing all
 * contents from the file.
 */

#include <stdio.h>
#include <sys/types.h>
#include <fcntl.h>
#include <unistd.h>
int main(void){

	int fd = open("/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt", O_RDWR);
	ftruncate(fd, 0);


return 0;
}
