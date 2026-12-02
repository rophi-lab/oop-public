#include "int_buffer.hpp"

#include <iostream>

// TODO: define the constructor, the destructor, and the four small members.
//
// Reminders:
//   - Outside the class every definition carries the IntBuffer:: prefix.
//   - The constructor allocates in its initializer list or its body; either
//     is fine, as long as both data_ and size_ end up set.
//   - The destructor must use the ARRAY form of delete, because the
//     constructor used the array form of new.
//   - Removed functions have no definition, so write nothing for them here.
//   - print() builds a line like   buffer size=3 [10, 20, 30]
//     so remember to leave out the trailing comma after the last element.
IntBuffer::IntBuffer(std::size_t size)
    : data_{new int[size]{}}, size_{size}
{
}

IntBuffer::~IntBuffer()
{
    delete[] data_;
    std::cout << "IntBuffer: freed " << size_ << " ints\n";
}

std::size_t IntBuffer::size() const
{
    return size_;
}

int IntBuffer::get(std::size_t index) const
{
    return data_[index];
}

void IntBuffer::set(std::size_t index, int value)
{
    data_[index] = value;
}

void IntBuffer::print(const std::string& label) const
{
    std::cout << label << " size=" << size_ << " [";
    for (std::size_t i{0}; i < size_; ++i) {
        std::cout << data_[i];
        if (i + 1 < size_) {
            std::cout << ", ";
        }
    }
    std::cout << "]\n";
}
