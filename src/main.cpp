#include "hreload.hpp"
#include <cstdlib>
#include <csignal>
#include <unistd.h>

const unsigned int poll_time = 1;

int main(int argc, char *argv[]) {
  if (argc > 2) {
    printf("Too many arguments\n");
    return 1;
  } else if (argc < 2) {
    printf("Input file not provided\n");
    return 1;
  }
  char *inputfile_name = argv[1];
  FILE *ofs = fopen(outfile_name, "w");
  fclose(ofs);

  while (true) {
    FILE *ifs = fopen(inputfile_name, "r");
    FILE *statefs = fopen(outfile_name, "r+");

    if (!ifs) {
      printf("Input file not found\n");
      return 1;
    } else if (!statefs) {
      printf("Ouput file not found\n");
      return 1;
    }

    if (stateChanged(ifs, statefs)) {
      updateState(ifs);
    }
    fclose(ifs);
    fclose(statefs);
    sleep(poll_time);
  }

  return 0;
}