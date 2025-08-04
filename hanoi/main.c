#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/time.h>

void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod);

int main(int argc, char **argv) {
  int n = 32; // Number of disks
  printf("HANOI = %d\n", n);
  struct timeval  tv1, tv2;
  gettimeofday(&tv1, NULL);
  towerOfHanoi(n, 'A', 'C', 'B');
  gettimeofday(&tv2, NULL);

  printf ("Total time = %f seconds\n",
         (double) (tv2.tv_usec - tv1.tv_usec) / 1000000 +
         (double) (tv2.tv_sec - tv1.tv_sec));
  return 0;
}

void towerOfHanoi(int n, char from_rod, char to_rod, char aux_rod) {
  if (n == 1) {
    return;
  }
  towerOfHanoi(n - 1, from_rod, aux_rod, to_rod);
  towerOfHanoi(n - 1, aux_rod, to_rod, from_rod);
}