#include "util.h"
#include "io.h"

// чтобы получить «undefined reference» нужно закомментировать функцию max
int max(int a, int b) {
  logDebug('m');
  if (a > b){
    return a;
  } else {
    return b;
  }
}
