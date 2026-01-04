#ifndef HRELOAD
#define HRELOAD

#include <stdio.h>

const char outfile_name[] = "state/fstate";
void updateState(FILE *ifs);
bool stateChanged(FILE *ifs, FILE *statefs);
void onStateChange();

#endif