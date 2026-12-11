#ifndef NETPACKER_FILL_H
#define NETPACKER_FILL_H

#include <algorithm>
#include <cstdint>
#include <iterator>

#include <netpacker/error.h>

namespace netpacker {

// Fill a bounded, writable forward range without modifying it on overflow.
template <typename OutputIt>
inline OutputIt fillbytes(OutputIt first, OutputIt last,
    typename std::iterator_traits<OutputIt>::difference_type bytes, uint8_t value = 0)
{
    if (bytes < 0 || std::distance(first, last) < bytes) {
        throw BufferOverflow();
    }
    return std::fill_n(first, bytes, value);
}

} // namespace netpacker

#endif /* NETPACKER_FILL_H */
