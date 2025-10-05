
# 🧠 Get Next Line — Mandatory Part

## 📖 Overview

The **Get Next Line** project aims to implement a C function that reads and returns **one line at a time** from a file descriptor.
It teaches you how to manage buffers, memory allocation, and especially the concept of **static variables** in C.

---

## 🧩 Function Prototype

```c
char *get_next_line(int fd);
```

**Files to submit:**

```
get_next_line.c
get_next_line_utils.c
get_next_line.h
```

---

## ⚙️ Description

* The function `get_next_line()` reads from a file descriptor `fd` and returns **the next line**.
* A line is defined as a sequence of characters ending with a `\n` or the end of file.
* Each call should return the next line until the end of the file is reached.
* When there is nothing left to read or an error occurs, it returns `NULL`.
* The returned line **includes the newline character (`\n`)** if one is found.

---

## 🧱 Key Rules

* Use the function `read()` to read from the file descriptor.
* Allocate memory dynamically using `malloc()`.
* Free all allocated memory properly — **no memory leaks allowed**.
* Use **a static variable** to store data between function calls.
* **Do not use** global variables.
* You are **not allowed** to use your `libft`.
* The function must work for:

  * Regular files.
  * Standard input (`stdin`).
* The buffer size is defined at compile time using:

  ```bash
  -D BUFFER_SIZE=n
  ```

  Example:

  ```bash
  cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c
  ```

---

## 🧠 Important Details

* `BUFFER_SIZE` defines how many bytes are read per `read()` call.
* The function must work correctly with **any buffer size** (e.g. 1, 42, 9999, etc.).
* Don’t read the entire file before processing — stop reading once a `\n` is found.
* The function should work properly even if the file doesn’t end with a newline.

---

## 🚫 Forbidden

* `lseek()` function.
* Global variables.
* Use of external libraries other than the allowed ones (`read`, `malloc`, `free`).

---

## 🧰 External Functions Allowed

* `read`
* `malloc`
* `free`

---

## 🧩 Suggested Helper Functions

You can create the following helper functions inside `get_next_line_utils.c`:

* `ft_strlen` — to get string length
* `ft_strchr` — to find `\n` or another character
* `ft_strjoin` — to join two strings
* `ft_strdup` — to duplicate a string
* `ft_substr` — to extract a substring

---

## 🧪 Testing

Example main file to test your function:

```c
#include <fcntl.h>
#include <stdio.h>
#include "get_next_line.h"

int main(void)
{
    int fd = open("test.txt", O_RDONLY);
    char *line;

    while ((line = get_next_line(fd)))
    {
        printf("%s", line);
        free(line);
    }
    close(fd);
    return (0);
}
```

Compile and run:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c && ./a.out
```

---

## 🧾 Evaluation Tips

During the evaluation:

* You may be asked to modify or explain a specific part of your function.
* Make sure you understand **how static variables work** and how you **split** the buffer when you find a newline.
* Prepare tests for different buffer sizes and files.

---

## ✅ Summary

| Aspect            | Requirement                                                   |
| ----------------- | ------------------------------------------------------------- |
| Function name     | `get_next_line`                                               |
| Files             | `get_next_line.c`, `get_next_line_utils.c`, `get_next_line.h` |
| Allowed functions | `read`, `malloc`, `free`                                      |
| Forbidden         | `lseek`, global variables, libft                              |
| Concept focus     | Static variable                                               |
| Return value      | A line or `NULL`                                              |
| Compilation       | `cc -Wall -Wextra -Werror -D BUFFER_SIZE=42`                  |

---
