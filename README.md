# C++ Allocator Demo

A C++17 learning project that implements a minimal allocator template and uses
it with `std::vector<int>`. It delegates storage to global `operator new` and
`operator delete`. The current scope is the standard-library allocator
interface, with no free list or memory pool.

Build and run with GNU Make and g++:

```sh
make run
```

The example prints three integers. Use `make clean` to remove the executable.
