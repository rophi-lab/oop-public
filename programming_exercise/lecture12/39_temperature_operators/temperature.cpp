#include "temperature.hpp"

// WORKED EXAMPLE: the constructor. Note that explicit belongs in the header
// only and is not repeated here.
Temperature::Temperature(double celsius)
    : celsius_(celsius)
{
}

// TODO: define celsius().

// TODO: define operator+=. Add the other temperature's value to this one,
//       then hand back the object itself so calls can chain.

// TODO: define operator+. Remember lhs arrived by value, so it is already
//       your own copy to modify and return -- let += do the arithmetic.

// TODO: define operator==.

// TODO: define operator<<. Write the value and then a capital C into the
//       stream, and return the stream so that chained << keeps working.
//       This one is not a member, so it has no Temperature:: prefix and must
//       read the value through the public accessor.
