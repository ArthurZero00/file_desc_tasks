/*
 * Task Objective:
 * Use pwrite() to write data at specific positions in a file (positions 5 and 10)
 * without modifying the file descriptor's current position, then read and display
 * the modified file contents.
 */

#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>

int main(void){
	char buffer[30];
	int fd = open("/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt", O_RDWR);
	pwrite(fd, "pp", 2, 5);
    pwrite(fd,"pp", 2, 10);
	read(fd, buffer, sizeof(buffer) - 1);
	printf("%s\n", buffer);

printf("%d\n", fd);
return 0;
}
