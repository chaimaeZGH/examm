#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h> 
#include <string.h>
#  define BUFFER_SIZE 10

char *get_next_line(int fd)
{
    static int int_pos;
    static int  int_read;
    static char buffer[BUFFER_SIZE];
    char *line;
    int i;
	char *tmp;
    line = malloc(sizeof(char ) * (5000));
    if(!line)
        return NULL;
    i = 0;
    while(1)
    {
        if(int_pos >= int_read)
        {
            int_read = read(fd,buffer,BUFFER_SIZE);
            if(int_read <= 0)
            {
                break;
            }
            int_pos = 0;
        }
        line[i++] = buffer[int_pos++];
        if(buffer[int_pos - 1] == '\n' || i >= 4999)
        {
            break;
        }
    }
    if(i == 0)
    {
        free(line);
        return NULL;
    }
    line[i] = '\0';
    return (line);
}

void ll()
{
	system("leaks a.out");
}

int main()
{
	int fd = open("myfile.txt", O_RDONLY);
	char *c = NULL;
	while((c = get_next_line(fd)) != NULL)
	{
		printf("%s",c);
		free(c);
	}
	close(fd);
	atexit(ll);
}