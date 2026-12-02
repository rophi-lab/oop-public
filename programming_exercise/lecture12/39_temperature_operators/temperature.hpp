#ifndef TEMPERATURE_HPP
#define TEMPERATURE_HPP

#include <ostream>

/*
Exercise 39: Operator Overloading -- a Temperature Class

Goal:
    Give a class of your own the same syntax the built-in types enjoy: +, +=,
    ==, and printing with <<. Then ask whether every operator you CAN write is
    one you SHOULD write.

Member or non-member?
    That choice is not arbitrary.

    operator+=   MUST be a member. It changes the object on its left, so the
                 left operand is `this`. It returns a reference to the object
                 so that a += b += c can chain.

    operator+    SHOULD be a non-member. It changes neither operand and builds
                 a brand new value. Keeping it outside the class also means
                 both sides get treated equally.

    operator==   SHOULD be a non-member, for the same symmetry reason.

    operator<<   CANNOT be a member of Temperature. Look at the expression
                 `out << temp`: the left operand is the STREAM, not your class.
                 A member operator always takes its left operand as `this`, so
                 this one has to live outside. It returns the stream by
                 reference, which is exactly why  out << a << b  chains.

The idiom worth learning:
    Write += first, doing the real work. Then write + in terms of it. If + takes
    its left operand BY VALUE, you already own a copy you are free to modify --
    so you can apply += to that copy and hand it back as the result. No
    duplicated arithmetic, and the two operators can never disagree.

--------------------------------------------------------------------------------
The interface to build (declare here, define in temperature.cpp):

    inside the class
        explicit Temperature(double celsius);          // given below
        double celsius() const;
        Temperature& operator+=(const Temperature& other);

    outside the class, after it
        Temperature operator+(Temperature lhs, const Temperature& rhs);
        bool operator==(const Temperature& lhs, const Temperature& rhs);
        std::ostream& operator<<(std::ostream& out, const Temperature& value);

    operator<< prints the value, then a capital C, with no space between them.
    Default stream formatting: 18.5 comes out as 18.5C, and 4.0 comes out as 4C.
    Do not use std::fixed.

Note the parameters of operator+ : lhs by value, rhs by const reference. That
asymmetry is deliberate -- see the idiom above.

Hints:
    - The three non-members are ordinary free functions. Declare them after
      the closing brace and semicolon of the class, still inside the guard.
    - celsius() does not change the object, so mark it const.
    - Comparing doubles with == is fragile in general: 0.1 + 0.2 == 0.3 is
      false. It happens to be exact for the values in main.cpp, but keep the
      caveat in mind, and see the written question there.
*/

class Temperature {
private:
    double celsius_;

public:
    // WORKED EXAMPLE: explicit stops a bare double from silently becoming a
    // Temperature. Part B in main.cpp asks you to test what that buys you.
    explicit Temperature(double celsius);

    // TODO: declare the accessor that reports the stored value.

    // TODO: declare the compound addition operator as a member.
};

// TODO: declare the three non-member operators here.

#endif  // TEMPERATURE_HPP
