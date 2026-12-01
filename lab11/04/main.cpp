#include <iostream>

int g1[128], g2[128];

void print(const char *name, int *a) {
   std::cout << name << ": " << &a[0] << " " << &a[127] << std::endl;
}

int main() {
   static int s1[128], s2[128];
   int l1[128], l2[128];
   int *h1 = new int[128];
   int *h2 = new int[128];

   print("global 1", g1);
   print("global 2", g2);
   print("static 1", s1);
   print("static 2", s2);
   print("stack 1 ", l1);
   print("stack 2 ", l2);
   print("heap 1  ", h1);
   print("heap 2  ", h2);

   delete[] h1;
   delete[] h2;
   return 0;
}
