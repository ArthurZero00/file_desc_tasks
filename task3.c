/*
 * Task Objective:
 * Use pread() to read 10 bytes starting from position 4 in a file
 * without modifying the file descriptor's current position.
 */

#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <fcntl.h>

int main(void){
	char buffer[30]= {};
	void *path_name = "/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt";
	int fd = open(path_name, O_RDONLY);
	pread(fd, buffer, 10, 4);
	printf("%s\n", buffer);


return 0;
}
