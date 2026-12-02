/*
Exercise 41: Basic Templates

Goal:
    Implement the templates in templates.hpp, then drive them from here.
    Notice that main.cpp never sees a templates.cpp -- the definitions are
    all in the header on purpose.

Expected output:
    square(5) = 25
    square(2.5) = 6.25
    maximum(3, 7) = 7
    maximum(cat, dog) = dog
    add(3, 4.5) = 7.5
    box int: 10
    box int after set: 20
    box string: hello
    range ints:
    1
    2
    3
    range strings:
    alpha
    beta

How to compile and run (from this folder):
    make
    ./templates_lab
*/

#include <iostream>
#include <string>
#include <vector>

#include "templates.hpp"

int main()
{
    // ------------------------------------------------------------------
    // Part 1 -- function templates (square is already written for you)
    // ------------------------------------------------------------------

    std::cout << "square(5) = " << square(5) << '\n';
    std::cout << "square(2.5) = " << square(2.5) << '\n';

    // TODO: print maximum(3, 7) and maximum of two std::string values
    //       "cat" and "dog", using the labels in the expected output.
    //       Pass std::string, not string literals. maximum("cat", "dog")
    //       compares two const char* pointers, not the text.

    // TODO: print add(3, 4.5). If you wrote maximum with a single T, the
    //       call maximum(3, 4.5) would fail to deduce T -- add exists so
    //       mixed types still work.

    // ------------------------------------------------------------------
    // Part 2 -- class template Box
    // ------------------------------------------------------------------

    // TODO: create Box<int> with value 10, print it, set_value(20), print
    //       again. Then create Box<std::string> with "hello" and print it.
    //       Labels:
    //           box int: ...
    //           box int after set: ...
    //           box string: ...

    // ------------------------------------------------------------------
    // Part 3 -- iterator-range template
    // ------------------------------------------------------------------

    std::vector<int> numbers{1, 2, 3};
    std::vector<std::string> words{"alpha", "beta"};

    // TODO: print "range ints:" then print_range(numbers.begin(),
    //       numbers.end()). Same for words with label "range strings:".

    // ------------------------------------------------------------------
    // Part 4 -- experiments. Leave both experiments commented out in the
    // program you hand in. You may uncomment one, read the error, and
    // comment it out again.
    // ------------------------------------------------------------------
    //
    // A) Mixed-type maximum -- should FAIL to deduce a single T:
    //
    //     auto bad = maximum(3, 4.5);
    //
    //    Fix it either by writing maximum<double>(3, 4.5) or by using add.
    //    Which approach did you prefer, and why?
    //
    // B) A type that does not support operator>:
    //
    //     struct Point { double x; double y; };
    //     Point a{1.0, 2.0};
    //     Point b{3.0, 4.0};
    //     auto bigger = maximum(a, b);
    //
    //    The template itself is fine; the error appears when it is
    //    instantiated for Point. What requirement of maximum did Point miss?
    //
    // Your notes:

    // ------------------------------------------------------------------
    // Part 5 -- written answers
    // ------------------------------------------------------------------
    //
    // 1. Why do template DEFINITIONS usually belong in the header, unlike
    //    ordinary functions?
    //
    // 2. In this lecture, typename and class are interchangeable for a type
    //    parameter. Why does modern code often prefer typename?
    //
    // 3. Box<int> and Box<std::string> are different types. Can you assign
    //    one to the other? Why or why not?
    //
    // Your answers:

    return 0;
}
