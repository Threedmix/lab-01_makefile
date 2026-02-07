#include "algorithm.h"
#include "io.h"
#include "util.h"

int doComputation(int a, double b) {
// написал a=a и b=b, потому что не компилировалось из-за неиспользуемых параметров
  a = a;
  b = b;
  int c = max(3, 4);
  logDebug('d');
  return c;
}
