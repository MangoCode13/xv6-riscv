// Simple sleep.  
#include "kernel/types.h"
#include "kernel/stat.h"
#include "kernel/fcntl.h"
#include "user/user.h"

int main(int argc, char *argv[]) {
  if (argc < 2) {
    write(2, "usage: sleep ticks...\n", 22);
    exit(1);
  }
  pause(atoi(argv[1]));

  exit(0);
} 