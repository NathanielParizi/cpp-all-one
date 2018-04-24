# All O(1) Data Structure in C++

Keep nonempty frequency buckets in sorted linked-list order. Updates move a nonempty key only to an adjacent count; ties may return any key.

## Big O complexity

For bounded-length keys, updates take O(1) expected amortized time and extrema take O(1) time. Logical space is O(n) for n distinct keys.

## Run with C++17

```sh
c++ -std=c++17 demo.cpp -o demo
./demo
c++ -std=c++17 tests.cpp -o tests
./tests
```

Example output

```text
pear, apple
```
