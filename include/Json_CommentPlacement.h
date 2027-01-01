// Json_CommentPlacement.h: enum Json::CommentPlacement
// Written by FDecomp from 93 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

namespace Json {
enum CommentPlacement : int
{
    commentBefore = 0,            // 93 copies
    commentAfterOnSameLine = 1,   // 93 copies
    commentAfter = 2,             // 93 copies
    numberOfCommentPlacement = 3  // 91 copies
};
}
