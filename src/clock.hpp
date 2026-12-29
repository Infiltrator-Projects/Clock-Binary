// SPDX-License-Identifier: GPL-3.0-or-later
// Copyright (C) 1993-2026 Shannon Smith
#pragma once
#include "format.hpp"

namespace dial {

constexpr bool valid(Input) noexcept { return true; }
// Reduce before adding the offset so every signed input is representable.
constexpr Time phase(Input x) noexcept
{
    return modulo(x.us % day + static_cast<Time>(x.offset) * second, day);
}

struct Reading { unsigned seconds; bool fine; };
constexpr Reading read(Input x) noexcept
{
    return {static_cast<unsigned>(phase(x)/second), x.fine};
}
constexpr std::uint32_t next(Input x) noexcept
{
    const auto unit = x.fine ? second : 60*second;
    return milliseconds(unit - phase(x)%unit);
}

constexpr void bits(Text &out, unsigned n, unsigned width) noexcept
{
    for (unsigned bit=width; bit; --bit)
        out.put(static_cast<char>('0' + ((n >> (bit-1)) & 1U)));
}

inline void write(Text &out, Reading v, bool vertical, const char *) noexcept
{
    const char sep = vertical ? '\n' : ':';
    bits(out,v.seconds/3600,5);
    out.put(sep);
    bits(out,v.seconds/60%60,6);
    if (v.fine) { out.put(sep); bits(out,v.seconds%60,6); }
}
} // namespace dial
