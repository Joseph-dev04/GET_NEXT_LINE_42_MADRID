*This project was created as part of the curriculum for 42 by jopajuel*
# get_next_line - 42 Madrid


## 📝 Description
The **get_next_line** project is a fundamental challenge at 42 school that consists of creating a function that returns a line read from a file descriptor. 

This project introduces the concept of **Static Variables** in C programming and focuses on efficient memory management and buffer handling. The function must be able to read from a file, standard input, or even multiple file descriptors (bonus part) without losing the reading thread.

### Key Learnings:
- Understanding the `read()` system call.
- Managing buffer sizes using the `BUFFER_SIZE` macro.
- Deep dive into **static variables** and their lifecycle.
- Proper memory allocation and freeing to prevent **memory leaks**.

---

## 🛠️ Instructions

### Function Prototype
```c
char *get_next_line(int fd);
```
### Compilation
```
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 get_next_line.c get_next_line_utils.c main.c -o gnl
```
## 📚 Resources
Official Documentation

Man page for read(2): Essential to understand how bytes are pulled from a file descriptor.


Man page for malloc(3): Critical for handling the dynamic memory returned by the function.
Useful Links


Static Variables in C (GeeksforGeeks): A clear guide on how static variables maintain their value 
between function calls.


Understanding File Descriptors: Background on how Unix-like systems handle I/O.