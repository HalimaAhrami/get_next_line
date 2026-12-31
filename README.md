# get_next_line

A C function that reads a file one line at a time.

```c
char	*get_next_line(int fd);
```

Each call returns the next line. At the end of the file, or if there is an error, it returns `NULL`.

## Example

```c
#include "get_next_line.h"
#include <stdio.h>

int	main(void)
{
	int		fd;
	char	*line;

	fd = open("file.txt", O_RDONLY);
	while ((line = get_next_line(fd)))
	{
		printf("%s", line);
		free(line);
	}
	close(fd);
	return (0);
}
```

```bash
cc -D BUFFER_SIZE=42 main.c get_next_line.c get_next_line_utils.c
./a.out
```

`BUFFER_SIZE` is how much the function reads each time. The default is 10. I tested it with 1, 10 and 4096, with the same correct result.

## How it works

1. The function reads the file in small pieces until it finds the end of a line.
2. It returns that line.
3. It keeps the rest in a `static` variable for the next call.

## Files

- `get_next_line.c`: the main function
- `get_next_line_utils.c`: helper functions
