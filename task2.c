/*
 * Task Objective:
 * Read the last 10 bytes from a file by seeking backwards from the end
 * of the file and then reading the data into a buffer.
 */

#include <stdio.h>
#include <sys/types.h>
#include <fcntl.h>
#include <string.h>
#include <unistd.h>
int main(void){
	char buffer[100]={};
	const char *path_name = "/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt";
	int fd = open(path_name, O_RDONLY);
	off_t length = lseek(fd, -11, SEEK_END);
	read(fd, buffer, 10);
	printf("%lld\n", length);
	printf("%s\n", buffer);


return 0;
}
