

template <typename T> void f(T param) {
}

int main(int argc, char *argv[]) {
  int x = 27;
  const int cx = x;
  const int &rx = x;

  f(x);
  f(cx);
  f(rx);

  return 0;
}
