#ifndef TEMPLATES_HPP
#define TEMPLATES_HPP

#include <iostream>
#include <utility>

/*
Exercise 41: Basic Templates

Goal:
    Write code once and let the compiler generate type-specific versions.
    Put the COMPLETE template definitions in this header -- the compiler needs
    the body when it instantiates the template from another .cpp file.

Why headers?
    For an ordinary function, declaration in .hpp and definition in .cpp is
    fine. For a template, main.cpp only sees what this header shows. If the
    body is hidden in a .cpp that main never includes, the compiler cannot
    generate maximum<int>, Box<std::string>, and so on -- you usually get a
    linker error. That is why template definitions live in headers.

--------------------------------------------------------------------------------
What to implement in this file:

    1. maximum(a, b)     -- function template, returns the larger of two
                            values of the SAME type T (uses operator>)

    2. add(lhs, rhs)     -- function template with TWO type parameters so
                            mixed types like add(3, 4.5) work; return type
                            should be deduced from lhs + rhs (use auto)

    3. Box<T>            -- class template that stores one value of type T
                            explicit Box(T value);
                            const T& value() const;
                            void set_value(T value);
                            Take T by value and std::move it into the member.

    4. print_range       -- function template on iterators: print each
                            element from [first, last) on its own line

A worked example for square is already below. Match that style for the rest.

Hints:
    - Prefer typename for type parameters (modern style); class also works.
    - For Box, pass large types efficiently: constructor and set_value can
      take T by value and std::move into the member, or take const T&. Either
      is fine for this exercise; the lecture example uses move.
    - print_range does not need to know the container type. It only needs
      != , ++ , and * on the iterator, plus << on the element.
*/

// WORKED EXAMPLE: a function template. The compiler deduces T from the call.
template <typename T>
T square(T value)
{
    return value * value;
}

// TODO: declare and define maximum<T>(T a, T b).

// TODO: declare and define add<T, U>(T lhs, U rhs) returning auto.

// TODO: define the Box class template.
template <typename T>
class Box {
    // TODO: private member holding the value

public:
    // TODO: explicit constructor
    // TODO: const getter value()
    // TODO: setter set_value
};

// TODO: declare and define print_range<Iterator>(first, last).

#endif  // TEMPLATES_HPP
