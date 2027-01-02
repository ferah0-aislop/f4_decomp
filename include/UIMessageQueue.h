// UIMessageQueue.h: UIMessageQueue
// Written by FDecomp from 125 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 5 lines;
// "open": nobody knows.
#pragma once
#include "BSSpinLock.h"
#include "BSTSingletonSDM.h"
#include "f4_common.h"

class BSFixedString;
struct MessageArray;
template<class T0> struct BSTSingletonSDMOpStaticBuffer;

// size 0x220: 6 copies; by copies
// base BSTSingletonSDM<UIMessageQueue, BSTSingletonSDMOpStaticBuffer> at 0x0: copies; open
class UIMessageQueue
{
public:
    __declspec(align(8)) unsigned char unk_00[0x8];   // 0x0: 0 functions, 2 copies have `void * queueState`; open
    unsigned char messages[0x210];   // 0x8: 3 functions, 6 copies; `BSTSmallArray<std::unique_ptr<UIMessage>, 64>`: no header has the template std::unique_ptr; name only from private copies
    BSSpinLock lock;   // 0x218: 2 functions, 6 copies; name only from private copies

    // By copies: how many write it so, of those that have it.
    void AddMessage(const BSFixedString & arMenu, int aeType);   // 1 copies; no body: no copy has a body; by copies
    void CopyOutCurrentMessages(MessageArray & arMessages);   // 1 copies; no body: no copy has a body; by copies
    static UIMessageQueue * GetSingleton();   // 11 copies, 1 cite the PDB; no body: 7 of 11 only declare it; by copies
    static UIMessageQueue & QInstance();   // 2 copies; no body: one copy has a body; or `UIMessageQueue *`, 1 copies; by copies
    // Left out: AddMessage at 0x140ae3520: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x14204cb90: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: HasMessage at 0x14204cc90: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x14053c6c0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140a96980: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140aff9d0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140b80ae0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140ba1c20: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140ba9840: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140c032a0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: HasMessage at 0x14204cd20: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x140aff8e0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x1412bace0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x1412badd0: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: AddMessage at 0x1412bab00: 65 forms of enum UI_MESSAGE_TYPE in the copies
    // Left out: CopyOutCurrentMessages at 0x14204cdd0: no header has the template std::unique_ptr
    // Left out: AddMessage at 0x14204fee0: 65 forms of enum UI_MESSAGE_TYPE in the copies
};
