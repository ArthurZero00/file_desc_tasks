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
