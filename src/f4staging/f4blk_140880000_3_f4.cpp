// src/f4staging/f4blk_140880000_3_f4.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#define BSFIXEDSTRING_SPECIAL_MEMBERS
#include "f4_common.h"
#include <stdint.h>
#include "BSFixedString.h"

// @f4 0x140883950
namespace f4m_140883950 {
// FUN_140883950: creates a node with FUN_140883bf0, names it "ConditionalNode - <name>", hands it the context, and
// returns the result that FUN_1410c95a0 fills from the name and the context. The node, its creator, the context and
// the result are private stand-ins in own words; BSFixedString's constructor and destructor and FormatTextBuffer are
// bound by name; the format text is a shared global.


struct Node
{
    uint8_t unknown000[0x8];
    BSFixedString name;
};

class Result;
class Creator;
class Context;

int FormatTextBuffer(char* buffer, size_t size, const char* format, ...);
extern const char DAT_142d0ca68[];   // "ConditionalNode - %s"
Node* FUN_140883bf0(Creator* creator, int unknown);
void FUN_1410cb9e0(Node* node, Context* context);
void FUN_1410c95a0(Result* result, const char* name, Context* context);

Result* FUN_140883950(Result* result, const char* name, Creator* creator, Context* context)
{
    Node* node = FUN_140883bf0(creator, 0);
    char text[0x104];
    FormatTextBuffer(text, sizeof(text), DAT_142d0ca68, name);
    node->name.operator=((BSFixedString&&)(BSFixedString(text)));
    FUN_1410cb9e0(node, context);
    FUN_1410c95a0(result, name, context);
    return result;
}
}   // namespace f4m_140883950
