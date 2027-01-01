// SubrecordType.h: enum SubrecordType
// Written by FDecomp from 6 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum SubrecordType : int
{
    kNAM0 = 0x304d414e, // 1 copy
    kNAM1 = 0x314d414e, // 4 copies
    kNAM2 = 0x324d414e, // 3 copies
    kNAM3 = 0x334d414e, // 2 copies
    kNAM4 = 0x344d414e, // 1 copy
    kCTDA = 0x41445443, // 1 copy
    kDATA = 0x41544144, // 4 copies
    kMODC = 0x43444f4d, // 4 copies
    kLLKC = 0x434b4c4c, // 1 copy
    kDAMC = 0x434d4144, // 2 copies
    kDESC = 0x43534544, // 2 copies
    kVMAD = 0x44414d56, // 6 copies
    kMODD = 0x44444f4d, // 4 copies
    kCOED = 0x44454f43, // 1 copy
    kEDID = 0x44494445, // 6 copies
    kLVLD = 0x444c564c, // 1 copy
    kOBND = 0x444e424f, // 6 copies
    kMOSD = 0x44534f4d, // 4 copies
    kDSTD = 0x44545344, // 2 copies
    kOBTE = 0x4554424f, // 6 copies
    kLVLF = 0x464c564c, // 1 copy
    kLLOF = 0x464f4c4c, // 1 copy
    kLVLG = 0x474c564c, // 1 copy
    kLVSG = 0x4753564c, // 1 copy
    kMODL = 0x4c444f4d, // 5 copies
    kFULL = 0x4c4c5546, // 4 copies
    kOBML = 0x4c4d424f, // 6 copies
    kANAM = 0x4d414e41, // 3 copies
    kBNAM = 0x4d414e42, // 1 copy
    kCNAM = 0x4d414e43, // 1 copy
    kDNAM = 0x4d414e44, // 3 copies
    kENAM = 0x4d414e45, // 1 copy
    kFNAM = 0x4d414e46, // 4 copies
    kGNAM = 0x4d414e47, // 1 copy
    kINAM = 0x4d414e49, // 1 copy
    kLNAM = 0x4d414e4c, // 1 copy
    kMNAM = 0x4d414e4d, // 1 copy
    kNNAM = 0x4d414e4e, // 1 copy
    kONAM = 0x4d414e4f, // 2 copies
    kPNAM = 0x4d414e50, // 1 copy
    kSNAM = 0x4d414e53, // 3 copies
    kTNAM = 0x4d414e54, // 2 copies
    kXNAM = 0x4d414e58, // 1 copy
    kYNAM = 0x4d414e59, // 2 copies
    kZNAM = 0x4d414e5a, // 1 copy
    kLVLM = 0x4d4c564c, // 1 copy
    kNTRM = 0x4d52544e, // 1 copy
    kICON = 0x4e4f4349, // 1 copy
    kPTRN = 0x4e525450, // 6 copies
    kMICO = 0x4f43494d, // 1 copy
    kLVLO = 0x4f4c564c, // 1 copy
    kSTCP = 0x50435453, // 6 copies
    kMODS = 0x53444f4d, // 4 copies
    kLLCT = 0x54434c4c, // 1 copy
    kDODT = 0x54444f44, // 1 copy
    kMODT = 0x54444f4d, // 5 copies
    kOBLT = 0x544c424f, // 6 copies
    kDEST = 0x54534544, // 2 copies
    kKSIZ = 0x5a49534b  // 2 copies
};
