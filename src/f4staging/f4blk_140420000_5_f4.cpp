// src/f4staging/f4blk_140420000_5_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_SPECIAL_MEMBERS
#include "f4_common.h"
#include "BSFixedString.h"


// @f4 0x140425690
namespace f4m_140425690 {
extern void FUN_141b41ca0(void *string);
// src: reasoned — constructs a named context with an empty auxiliary string.
struct NamedContextRecord {
  void *context;
  BSFixedString name;
  BSFixedString auxiliary;
  NamedContextRecord(const BSFixedString &source, void *initialContext);
};
NamedContextRecord::NamedContextRecord(const BSFixedString &source,
                                       void *initialContext)
    : context(initialContext), name(source), auxiliary() {}
}   // namespace f4m_140425690
