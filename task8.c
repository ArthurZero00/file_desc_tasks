/*
 * Task Objective:
 * Read an entire file into memory and count the number of rows (newlines),
 * words (spaces and newlines), and bytes (non-whitespace characters) in the file.
 */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/types.h>

int main(void){
	char buffer[1024];
	int fd = open("/Users/arthurzadoyan/Desktop/file_desc_tasks/file.txt", O_RDONLY);
	off_t length = lseek(fd, 0, SEEK_END);
	lseek(fd, 0, SEEK_SET);
	read(fd, buffer, length);
	int word_count = 0;
	int row_count = 0;
	int byte_count = 0;
	for(int i = 0; i < length; ++i){

		if(buffer[i] == '\n'){
			row_count++;
			word_count++;
		}else if(buffer[i] == ' '){
			word_count++;
		}else {

			byte_count++;
		}


	}
	
printf("Rows: %d\nWords %d\nBytes:%d\n", row_count, word_count, byte_count);

close(fd);

return 0;
}
