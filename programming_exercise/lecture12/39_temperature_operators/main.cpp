/*
Exercise 39: Operator Overloading -- a Temperature Class

Goal:
    Implement the operators in temperature.hpp / temperature.cpp, then use
    them here exactly as if Temperature were a built-in type.

Expected output:
    morning: 18.5C
    rise: 4C
    noon: 22.5C
    morning after +=: 22.5C
    morning == noon: true
    rise == noon: false
    chained: 22.5C and 22.5C

    4.0 prints as 4, not 4.0. That is default formatting, so do not use
    std::fixed.

    The last line only works if operator<< returns the stream. If you forget
    that, the chained call will not compile. The two values on that line are
    morning and noon, both 22.5C after the += step.

How to compile and run (from this folder):
    make
    ./temperature_lab
*/

#include <iostream>

#include "temperature.hpp"

int main()
{
    std::cout << std::boolalpha;

    Temperature morning{18.5};
    Temperature rise{4.0};

    // TODO: print both values, as
    //           morning: 18.5C
    //           rise: 4C

    // TODO: add them with operator+ into a new Temperature called noon and
    //       print it. Neither morning nor rise should change.
    //       Temperature noon = morning + rise; is allowed: the right-hand side
    //       is already a Temperature. Temperature guess = 20.0; is not.

    // TODO: now use += on morning with rise, and print
    //           morning after +=: 22.5C
    //       Compare this with the previous step: one builds a new value, the
    //       other modifies in place.

    // TODO: print the two comparisons
    //           morning == noon: true
    //           rise == noon: false

    // TODO: print morning and noon in ONE statement with several << in a row:
    //           chained: 22.5C and 22.5C

    // ---------------------------------------------------------------------
    // Part B -- what does explicit buy you?
    //
    // The program you hand in must compile, so leave both lines commented out.
    // You may uncomment one, read the error, and comment it out again.
    //
    // Temperature guess = 20.0;
    // Temperature warmer = morning + 5.0;
    //
    // Both are rejected while the constructor is explicit. Now temporarily
    // delete the word explicit in temperature.hpp and compile again: both
    // lines start working, and `morning + 5.0` quietly treats the bare number
    // 5.0 as if it were a temperature of 5 degrees.
    //
    // Put explicit back when you are done, and answer below: which behaviour
    // would you rather have in a physics program, and why?
    //
    // Your answer:

    // ---------------------------------------------------------------------
    // TODO (written answer) -- is operator+ a good idea here at all?
    //
    // You just made 18.5C + 4.0C compile. Ask what it MEANS.
    //
    // Work through these, then write your conclusion as a comment:
    //   1. If it is 18.5 degrees in the morning and 22.5 at noon, what is the
    //      sum of those two temperatures? Does that number describe anything
    //      real?
    //   2. In `morning + rise`, is `rise` the same kind of thing as
    //      `morning`? One names a point on the scale; the other names a
    //      CHANGE. Yet Temperature is the only type available for both.
    //   3. Which of these are genuinely meaningful?
    //           temperature - temperature   ->  ?
    //           temperature + change        ->  ?
    //           change + change             ->  ?
    //           temperature + temperature   ->  ?
    //   4. If a second type existed, say TemperatureDelta, which of the four
    //      lines above would the compiler then be able to reject for you?
    //   5. Bonus: does the same objection apply to operator== and
    //      operator<< ? Why or why not?
    //
    // The point of the exercise: the compiler happily accepted an operator
    // that models nothing real. Being able to write an operator is not the
    // same as that operator being good design.
    //
    // Your answer:

    return 0;
}
