// DXGI_FORMAT.h: enum DXGI_FORMAT
// Written by FDecomp from 72 copies, each with the names it needs.
// Behind a name: the copies that have it with this value. "also": another name that
// sources use for the value above.
#pragma once

enum DXGI_FORMAT : int
{
    DXGI_FORMAT_FORCE_UINT = (int)0xffffffff,    // 3 copies
    DXGI_FORMAT_UNKNOWN = 0,                     // 61 copies
    DXGI_FORMAT_R32G32B32A32_TYPELESS = 1,       // 2 copies
    DXGI_FORMAT_R32G32B32A32_FLOAT = 2,          // 12 copies
    DXGI_FORMAT_R32G32B32A32_UINT = 3,           // 1 copy
    DXGI_FORMAT_R32G32B32A32_SINT = 4,           // 1 copy
    DXGI_FORMAT_R32G32B32_FLOAT = 6,             // 1 copy
    DXGI_FORMAT_R16G16B16A16_TYPELESS = 9,       // 1 copy
    DXGI_FORMAT_R16G16B16A16_FLOAT = 10,         // 4 copies
    DXGI_FORMAT_R16G16B16A16_UNORM = 11,         // 3 copies
    DXGI_FORMAT_R16G16B16A16_UINT = 12,          // 1 copy
    DXGI_FORMAT_R16G16B16A16_SNORM = 13,         // 3 copies
    DXGI_FORMAT_R16G16B16A16_SINT = 14,          // 1 copy
    DXGI_FORMAT_R32G32_FLOAT = 16,               // 2 copies
    DXGI_FORMAT_R10G10B10A2_TYPELESS = 23,       // 2 copies
    DXGI_FORMAT_R10G10B10A2_UNORM = 24,          // 3 copies
    DXGI_FORMAT_R10G10B10A2_UINT = 25,           // 2 copies
    DXGI_FORMAT_R8G8B8A8_TYPELESS = 27,          // 3 copies
    DXGI_FORMAT_R8G8B8A8_UNORM = 28,             // 14 copies
    RGBA8 = 28,                                  // also: 1 copy
    DXGI_FORMAT_R8G8B8A8_UNORM_SRGB = 29,        // 6 copies
    DXGI_FORMAT_R8G8B8A8_UINT = 30,              // 2 copies
    DXGI_FORMAT_R8G8B8A8_SNORM = 31,             // 1 copy
    DXGI_FORMAT_R8G8B8A8_SINT = 32,              // 2 copies
    DXGI_FORMAT_R16G16_FLOAT = 34,               // 4 copies
    DXGI_FORMAT_R16G16_UNORM = 35,               // 2 copies
    DXGI_FORMAT_R32_FLOAT = 41,                  // 4 copies
    DXGI_FORMAT_R8G8_UNORM = 49,                 // 2 copies
    DXGI_FORMAT_R8G8_SNORM = 51,                 // 1 copy
    DXGI_FORMAT_R16_FLOAT = 54,                  // 2 copies
    DXGI_FORMAT_R16_UNORM = 56,                  // 1 copy
    DXGI_FORMAT_R16_UINT = 57,                   // 1 copy
    DXGI_FORMAT_R8_UNORM = 61,                   // 4 copies
    DXGI_FORMAT_R8_SNORM = 63,                   // 1 copy
    DXGI_FORMAT_A8_UNORM = 65,                   // 3 copies
    DXGI_FORMAT_R8G8_B8G8_UNORM = 68,            // 3 copies
    DXGI_FORMAT_G8R8_G8B8_UNORM = 69,            // 3 copies
    DXGI_FORMAT_BC1_TYPELESS = 70,               // 25 copies
    DXGI_FORMAT_BC1_UNORM = 71,                  // 12 copies
    DXGI_FORMAT_BC1_UNORM_SRGB = 72,             // 10 copies
    DXGI_FORMAT_BC2_TYPELESS = 73,               // 7 copies
    DXGI_FORMAT_BC2_UNORM = 74,                  // 11 copies
    DXGI_FORMAT_BC2_UNORM_SRGB = 75,             // 9 copies
    DXGI_FORMAT_BC3_TYPELESS = 76,               // 7 copies
    DXGI_FORMAT_BC3_UNORM = 77,                  // 11 copies
    DXGI_FORMAT_BC3_UNORM_SRGB = 78,             // 9 copies
    DXGI_FORMAT_BC4_TYPELESS = 79,               // 9 copies
    DXGI_FORMAT_BC4_UNORM = 80,                  // 12 copies
    DXGI_FORMAT_BC4_SNORM = 81,                  // 12 copies
    DXGI_FORMAT_BC5_TYPELESS = 82,               // 8 copies
    DXGI_FORMAT_BC5_UNORM = 83,                  // 11 copies
    DXGI_FORMAT_BC5_SNORM = 84,                  // 28 copies
    DXGI_FORMAT_B5G6R5_UNORM = 85,               // 5 copies
    DXGI_FORMAT_B5G5R5A1_UNORM = 86,             // 7 copies
    DXGI_FORMAT_B8G8R8A8_UNORM = 87,             // 7 copies
    BGRA8 = 87,                                  // also: 1 copy
    DXGI_FORMAT_B8G8R8X8_UNORM = 88,             // 6 copies
    BGRX8 = 88,                                  // also: 1 copy
    DXGI_FORMAT_R10G10B10_XR_BIAS_A2_UNORM = 89, // 2 copies
    DXGI_FORMAT_B8G8R8A8_TYPELESS = 90,          // 3 copies
    DXGI_FORMAT_B8G8R8A8_UNORM_SRGB = 91,        // 5 copies
    DXGI_FORMAT_B8G8R8X8_TYPELESS = 92,          // 2 copies
    DXGI_FORMAT_B8G8R8X8_UNORM_SRGB = 93,        // 4 copies
    DXGI_FORMAT_BC6H_TYPELESS = 94,              // 26 copies
    DXGI_FORMAT_BC6H_UF16 = 95,                  // 9 copies
    DXGI_FORMAT_BC6H_SF16 = 96,                  // 9 copies
    DXGI_FORMAT_BC7_TYPELESS = 97,               // 8 copies
    DXGI_FORMAT_BC7_UNORM = 98,                  // 10 copies
    DXGI_FORMAT_BC7_UNORM_SRGB = 99              // 28 copies
};
// maybe several enumerations: no name is in two of these groups of copies: 71, 1
