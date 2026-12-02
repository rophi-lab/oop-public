/*
Exercise 40: The Standard Template Library

Goal:
    Process a collection with containers, iterators, and algorithms instead of
    hand-written loops. Part 1 follows the pipeline from the lecture; Part 2
    uses an associative container.

The three pieces of the STL (keep these distinct in your head):

    Container   stores the values
                    std::vector<int> values{...};

    Iterators   mark a half-open range [first, last)
                    values.begin()  -- first element
                    values.end()    -- one past the last (never dereference it)

    Algorithm   walks that range and does the work
                    std::sort(values.begin(), values.end());

Algorithms do not care which container you used, as long as the iterators
support what the algorithm needs. That is why one sort works for vector,
array, and deque.

--------------------------------------------------------------------------------
Part 1 -- a processing pipeline on a vector

Start from:

    std::vector<int> values{12, -3, 7, 12, 5, -1, 8, 7};

Complete these six steps in order. Each step should use a standard algorithm
(or the container helper that wraps one). Prefer algorithms over writing the
same loop by hand.

    1. Count how many values are negative.
    2. Find the first value greater than 10.
    3. Remove every negative value from the vector.
    4. Sort what remains in ascending order.
    5. Remove duplicate values (they must be sorted first for this method).
    6. Calculate the sum of the values that remain.

Suggested tools (look them up if a name is unfamiliar):

    std::count_if      <algorithm>
    std::find_if       <algorithm>
    std::erase_if      <vector>     (C++20; removes matching elements)
    std::sort          <algorithm>
    std::unique        <algorithm>  (moves duplicates to the end; does NOT
                                     shrink the vector by itself)
    std::accumulate    <numeric>

Hints:
    - find_if returns an iterator. Compare it with values.end() BEFORE you
      dereference it. Printing *end() is undefined behaviour.
    - After std::unique, the "new logical end" is the iterator it returns.
      Erase from that iterator to values.end() to actually shrink the vector.
    - accumulate's initial value should match the result type you want. For an
      int sum, start from 0.

Expected output for Part 1:
    negatives: 2
    first > 10: 12
    after remove negatives: 12 7 12 5 8 7
    after sort: 5 7 7 8 12 12
    after unique: 5 7 8 12
    sum: 32

--------------------------------------------------------------------------------
Part 2 -- a frequency map

Count the ORIGINAL list, already stored in original below. Do not count the
vector left after unique: that list has dropped the negatives and the
duplicate 7 and 12, so its frequencies would all be 1. Build a
std::map<int, int> from:

    12, -3, 7, 12, 5, -1, 8, 7

So 12 appears twice, 7 appears twice, and so on. Print the map in key order.

Hints:
    - map keeps keys sorted automatically. A range-based for over the map
      visits entries from smallest key to largest.
    - Each entry is a key/value pair. With structured bindings you can write
      for (const auto& [key, count] : frequencies).
    - frequencies[value]++ both inserts a missing key (starting at 0) and
      increments it. That is convenient here; remember from lecture that []
      inserts, while at() does not.

Expected output for Part 2:
    -3: 1
    -1: 1
    5: 1
    7: 2
    8: 1
    12: 2

--------------------------------------------------------------------------------
Part 3 -- written answers (leave as comments in main)

    1. Why does std::unique require the range to be sorted first for this
       "remove duplicates" pattern? What would go wrong on
       {12, 7, 12, 5, 8, 7} without sorting?
    2. Why is values.end() safe to compare against, but unsafe to dereference?
    3. For counting frequencies, would std::unordered_map also work? What
       would change about the printed order?

How to compile and run (from this folder):
    make
    ./stl_lab
*/

#include <algorithm>
#include <iostream>
#include <map>
#include <numeric>
#include <vector>

// Helper: print the current contents of a vector on one line.
// Numbers are separated by a single space. There is no space after the last
// number. The function itself writes the newline.
void print_values(const std::vector<int>& values)
{
    bool first = true;
    for (int value : values) {
        if (!first) {
            std::cout << ' ';
        }
        first = false;
        std::cout << value;
    }
    std::cout << '\n';
}

int main()
{
    std::vector<int> values{12, -3, 7, 12, 5, -1, 8, 7};

    // ------------------------------------------------------------------
    // Part 1
    // ------------------------------------------------------------------

    // TODO 1: count negatives with std::count_if and a lambda.
    //         Print:  negatives: <n>

    // TODO 2: find the first value > 10 with std::find_if.
    //         Print:  first > 10: <value>
    //         Only dereference the iterator after checking it is not end().

    // TODO 3: remove all negatives (std::erase_if is the short C++20 form).
    //         Then print the label and call print_values(values):
    //             after remove negatives: ...

    // TODO 4: sort ascending with std::sort, then print:
    //             after sort: ...

    // TODO 5: remove duplicates. Call std::unique, then erase the leftover
    //         tail of the vector. Print:
    //             after unique: ...

    // TODO 6: sum with std::accumulate. Print:
    //             sum: <total>

    // ------------------------------------------------------------------
    // Part 2
    // ------------------------------------------------------------------

    // Start from the ORIGINAL multiset of values again.
    std::vector<int> original{12, -3, 7, 12, 5, -1, 8, 7};

    // TODO 7: build std::map<int, int> frequencies from original.
    //         Then print each key and its count as  key: count

    // ------------------------------------------------------------------
    // Part 3 -- written answers
    // ------------------------------------------------------------------
    //
    // 1.
    //
    // 2.
    //
    // 3.
    //

    return 0;
}
