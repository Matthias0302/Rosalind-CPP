#pragma once

#include <ostream>
#include <string>

namespace GC {
    struct Content {
      std::string DNA_id;
      std::string error;
      float gc; // percentage
    };

} //namespace

inline std::ostream &operator<<(std::ostream &os, const GC::Content &content)
{
    os << content.DNA_id << "\n" << content.gc
        << (content.error.empty() ? "" : ("\nError:\n" + content.error));
    return os;
}

inline bool operator<(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc < c2.gc;
}

inline bool operator<=(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc <= c2.gc;
}

inline bool operator>(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc > c2.gc;
}

inline bool operator>=(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc >= c2.gc;
}
