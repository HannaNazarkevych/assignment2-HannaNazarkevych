#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <syslog.h>
int main(int argc, char *argv[]) {
    printf("First argument: %s\n", argv[1]);
    if (argc != 3) {
        syslog(LOG_DEBUG, "%s", "Accepts the following arguments: the first argument is a full path to a file (including filename) on the filesystem; the second argument is a text string which will be written within this file");
        return 1;
    }

    int fd;
    fd = open(argv[1], O_WRONLY | O_CREAT, 0644);
    ssize_t nr;
    nr = write (fd, argv[2], strlen(argv[2]));

    syslog(LOG_DEBUG, "Writing %s to %s", argv[1], argv[2]);
    return 0;
}