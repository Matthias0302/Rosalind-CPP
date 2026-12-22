#pragma once

#include <ostream>
#include <string>

namespace GC {
    struct Content {
      std::string DNA_id;
      float gc; // percentage
    };

} //namespace

std::ostream &operator<<(std::ostream &os, const GC::Content &content)
{
    os << content.DNA_id << "\n" << content.gc << "%\n";
    return os;
}

bool operator<(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc < c2.gc;
}

bool operator<=(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc <= c2.gc;
}

bool operator>(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc > c2.gc;
}

bool operator>=(const GC::Content &c1, const GC::Content &c2)
{
    return c1.gc >= c2.gc;
}
