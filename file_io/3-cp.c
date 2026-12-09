#include <stdio.h>
#include <stdlib.h>
#include <fcntl.h>
#include <unistd.h>

#define BUF_SIZE 1024

/**
 * close_fd - closes a file descriptor and exits with 100 on failure
 * @fd: file descriptor to close
 */
void close_fd(int fd)
{
if (close(fd) == -1)
{
dprintf(STDERR_FILENO, "Error: Can't close fd %d\n", fd);
exit(100);
}
}

/**
 * copy_file - reads from fd_from and writes to fd_to in 1024-byte chunks
 * @fd_from: source file descriptor
 * @fd_to: destination file descriptor
 * @file_from: source file name (for error messages)
 * @file_to: destination file name (for error messages)
 */
void copy_file(int fd_from, int fd_to, char *file_from, char *file_to)
{
ssize_t r_bytes, w_bytes;
char buf[BUF_SIZE];

while ((r_bytes = read(fd_from, buf, BUF_SIZE)) > 0)
{
w_bytes = write(fd_to, buf, r_bytes);
if (w_bytes == -1 || w_bytes != r_bytes)
{
dprintf(STDERR_FILENO, "Error: Can't write to %s\n", file_to);
close_fd(fd_from);
close_fd(fd_to);
exit(99);
}
}

if (r_bytes == -1)
{
dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", file_from);
close_fd(fd_from);
close_fd(fd_to);
exit(98);
}
}

/**
 * main - copies the content of a file to another file
 * @argc: argument count
 * @argv: argument vector
 *
 * Return: 0 on success
 */
int main(int argc, char *argv[])
{
int fd_from, fd_to;

if (argc != 3)
{
dprintf(STDERR_FILENO, "Usage: cp file_from file_to\n");
exit(97);
}

fd_from = open(argv[1], O_RDONLY);
if (fd_from == -1)
{
dprintf(STDERR_FILENO, "Error: Can't read from file %s\n", argv[1]);
exit(98);
}

fd_to = open(argv[2], O_CREAT | O_WRONLY | O_TRUNC, 0664);
if (fd_to == -1)
{
dprintf(STDERR_FILENO, "Error: Can't write to %s\n", argv[2]);
close_fd(fd_from);
exit(99);
}

copy_file(fd_from, fd_to, argv[1], argv[2]);
close_fd(fd_from);
close_fd(fd_to);
return (0);
}
