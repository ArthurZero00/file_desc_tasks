#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <fcntl.h>
#include <string.h>
int main(void){
	char buffer[1024]= {};
    int fd = open("/Users/arthurzadoyan/Desktop/file_desc_tasks/file1.txt", O_RDWR);
    off_t position = lseek(fd, -50 , SEEK_END);
	read(fd, buffer, sizeof(buffer)-1);
	lseek(fd,0,SEEK_SET);
	write(fd, buffer, 50);
   	ftruncate(fd, 50);
	printf("%s\n", buffer);
return 0;
}

