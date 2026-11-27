*This project has been created as part of the 42 curriculum by ohajjaji.*

# get_next_line

## Description

**get_next_line** is a project from the 42 curriculum that consists of implementing a function capable of reading a file or input stream one line at a time.

The main goal of this project is to understand how file descriptors, the `read()` system call, static variables, and dynamic memory allocation work in C.

The function reads from a given file descriptor and returns one line per function call, including the newline character (`\n`) when it exists.

When the end of the file (EOF) is reached, the function returns the remaining characters if any, and then returns `NULL`.

The project also introduces important concepts such as:

- File descriptors and file operations.
- The `read()` system call.
- Static variables and persistent data.
- Dynamic memory allocation using `malloc()` and `free()`.
- Buffer management and string manipulation.
- Memory management and error handling.

## Instructions

### Compilation

The project is written in C and can be compiled using `cc`.

Clone the repository:

```bash
git clone <repository_url>
cd get_next_line
```

Compile the mandatory part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

Compile the bonus part:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=42 \
get_next_line_bonus.c get_next_line_utils_bonus.c main.c -o gnl
```

**Note:** The `main.c` file is only used for testing and is not part of the project submission.

### Execution

Run the program with:

```bash
./gnl
```

You can change the buffer size during compilation:

```bash
cc -Wall -Wextra -Werror -D BUFFER_SIZE=1 \
get_next_line.c get_next_line_utils.c main.c -o gnl
```

Different buffer sizes can be used to test the behavior of the function.

## Algorithm

### General Approach

The algorithm reads data from a file descriptor using `read()` and stores it in a dynamically allocated string until a complete line is found.

It uses a static variable to preserve the remaining data between function calls.

The algorithm follows these main steps:

1. **Read data:** Use `read()` to read a maximum of `BUFFER_SIZE` bytes from the file descriptor.
2. **Store data:** Append the newly read data to the existing content.
3. **Search for newline:** Check whether the stored content contains a newline character (`\n`).
4. **Extract a line:** If a newline is found, extract the characters up to and including it.
5. **Preserve remaining data:** Keep the characters after the newline for the next function call.
6. **Return the line:** Return the extracted line.
7. **Handle EOF:** If EOF is reached, return the remaining content if it is not empty. Otherwise, return `NULL`.

### Why This Algorithm?

The algorithm was chosen because it allows the function to read files efficiently without loading the entire file into memory.

Instead of reading the complete file at once, it processes the input progressively using a fixed-size buffer.

The use of a static variable is essential because its value persists between function calls. This makes it possible to preserve unread data and continue reading from where the previous call stopped.

This approach provides:

- Progressive reading without loading the entire file.
- Support for different buffer sizes.
- Correct handling of lines longer than `BUFFER_SIZE`.
- Preservation of unread data between calls.
- Efficient memory usage through dynamic allocation.

### Static Variable

A static variable is used to maintain the remaining content between calls to `get_next_line()`.

Unlike a local variable, a static variable retains its value after the function returns.

This allows the function to save data that was read from the file but does not belong to the current line.

### Memory Management

Dynamic memory allocation is necessary because the length of a line is not known in advance.

The algorithm uses `malloc()` to allocate memory for the stored content and the returned line.

Memory must be managed carefully:

- Allocate enough memory to store the accumulated content.
- Free temporary buffers when they are no longer needed.
- Free allocated memory when an error occurs.
- Release the static storage when no more data can be returned.

## Resources

The following resources were used to understand the concepts and develop the project:

- [Linux manual - read(2)](https://man7.org/linux/man-pages/man2/read.2.html) — Documentation about the `read()` system call.
- [Linux manual - malloc(3)](https://man7.org/linux/man-pages/man3/malloc.3.html) — Documentation about dynamic memory allocation.
- [Linux manual - free(3)](https://man7.org/linux/man-pages/man3/free.3.html) — Documentation about releasing allocated memory.

### AI Usage

AI tools were used as learning and development assistance during this project.

They were used for:

- Understanding the behavior of `read()` and file descriptors.
- Learning how static variables work and how they preserve data between function calls.
- Analyzing algorithm logic and identifying potential edge cases.
- Debugging and reviewing specific code sections.
