// XML_Error.h: enum XML_Error
// Written by FDecomp from 4 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum XML_Error : int
{
    XML_ERROR_NONE = 0,                              // 4 copies
    XML_ERROR_NO_MEMORY = 1,                         // 4 copies
    XML_ERROR_SYNTAX = 2,                            // 3 copies
    XML_ERROR_NO_ELEMENTS = 3,                       // 3 copies
    XML_ERROR_INVALID_TOKEN = 4,                     // 3 copies
    XML_ERROR_UNCLOSED_TOKEN = 5,                    // 3 copies
    XML_ERROR_PARTIAL_CHAR = 6,                      // 3 copies
    XML_ERROR_TAG_MISMATCH = 7,                      // 3 copies
    XML_ERROR_DUPLICATE_ATTRIBUTE = 8,               // 3 copies
    XML_ERROR_JUNK_AFTER_DOC_ELEMENT = 9,            // 3 copies
    XML_ERROR_PARAM_ENTITY_REF = 10,                 // 2 copies
    XML_ERROR_UNDEFINED_ENTITY = 11,                 // 2 copies
    XML_ERROR_RECURSIVE_ENTITY_REF = 12,             // 2 copies
    XML_ERROR_ASYNC_ENTITY = 13,                     // 2 copies
    XML_ERROR_BAD_CHAR_REF = 14,                     // 2 copies
    XML_ERROR_BINARY_ENTITY_REF = 15,                // 2 copies
    XML_ERROR_ATTRIBUTE_EXTERNAL_ENTITY_REF = 16,    // 2 copies
    XML_ERROR_MISPLACED_XML_PI = 17,                 // 2 copies
    XML_ERROR_UNKNOWN_ENCODING = 18,                 // 2 copies
    XML_ERROR_INCORRECT_ENCODING = 19,               // 2 copies
    XML_ERROR_UNCLOSED_CDATA_SECTION = 20,           // 3 copies
    XML_ERROR_EXTERNAL_ENTITY_HANDLING = 21,         // 2 copies
    XML_ERROR_NOT_STANDALONE = 22,                   // 2 copies
    XML_ERROR_UNEXPECTED_STATE = 23,                 // 2 copies
    XML_ERROR_ENTITY_DECLARED_IN_PE = 24,            // 2 copies
    XML_ERROR_FEATURE_REQUIRES_XML_DTD = 25,         // 2 copies
    XML_ERROR_CANT_CHANGE_FEATURE_ONCE_PARSING = 26, // 2 copies
    XML_ERROR_UNBOUND_PREFIX = 27,                   // 2 copies
    XML_ERROR_UNDECLARING_PREFIX = 28,               // 2 copies
    XML_ERROR_INCOMPLETE_PE = 29,                    // 2 copies
    XML_ERROR_XML_DECL = 30,                         // 2 copies
    XML_ERROR_TEXT_DECL = 31,                        // 2 copies
    XML_ERROR_PUBLICID = 32,                         // 2 copies
    XML_ERROR_SUSPENDED = 33,                        // 2 copies
    XML_ERROR_NOT_SUSPENDED = 34,                    // 2 copies
    XML_ERROR_ABORTED = 35,                          // 3 copies
    XML_ERROR_FINISHED = 36,                         // 2 copies
    XML_ERROR_SUSPEND_PE = 37,                       // 2 copies
    XML_ERROR_RESERVED_PREFIX_XML = 38,              // 2 copies
    XML_ERROR_RESERVED_PREFIX_XMLNS = 39,            // 2 copies
    XML_ERROR_RESERVED_NAMESPACE_URI = 40            // 2 copies
};
