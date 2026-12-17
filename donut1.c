#include <stdio.h>
#include <math.h>

signed main() {
  // make a donut on screen   
  // spin the donut about two axis 
  // add shading for depth tracked by zbuffer
  // done I think ? 

  // size of donut should be ig 64x64 square 
  // radius to keep it under that should be 
  // inner_radius = 50; outer radius = 120;
  // need to determine which pixel to highlight 

  int euclid_distance(int cx, int cy, int x, int y) {
    int d = floor(sqrt( (double) pow(x-cx, 2) + (double) pow(y-cy, 2)));
    return d;
  }

  int x[1000]; int y[1000];
  char shades[] = {'.',',','/','%','@'}; //{".,/%@"} "" is for complete string adds \0 after end 
  int z[1000];

  printf("\n");

  for(int i=0; i<50; i++){
    printf("\n");
    for(int j=0; j<50; j++){
      int d = euclid_distance(25, 25, i, j);
      if(d <= 24 && d >= 10) {
          printf("@");
      } else printf(" ");
    }
  } 
}
