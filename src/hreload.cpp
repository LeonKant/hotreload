#include "hreload.hpp"

void updateState(FILE *ifs) {
  printf("State Modified\n");
  rewind(ifs);
  FILE *ofs = fopen(outfile_name, "w");

  char ci;

  while ((ci = fgetc(ifs)) != EOF) {
    fprintf(ofs, "%c", ci);
  }
  fclose(ofs);
}

bool stateChanged(FILE *ifs, FILE *statefs) {
  bool isDif = false;
  char ci = fgetc(ifs);
  char cstate = fgetc(statefs);

  while ((ci != EOF) || (cstate != EOF)) {
    if (ci == EOF || cstate == EOF || ci != cstate) {
      isDif = true;
      break;
    }
    ci = fgetc(ifs);
    cstate = fgetc(statefs);
  }
  return isDif;
}

void onStateChange(){
  
}