// hkDebugDisplay.h: hkDebugDisplay
// Written by FDecomp from 44 copies, the image and the units' names.
// No remark: place and size are proven, or a slot's name; types and members' names are what
// most copies write. "by copies": a proposal, to confirm once for all 1 lines;
// "open": nobody knows.
// Opt-in, as a declared one changes how the class is passed: #define one of these before the first #include.
// HKDEBUGDISPLAY_CONSTRUCTOR_MEMBERS: 1 of 44 copies
#pragma once
#include "hkPlanarPrelude.h"
#include "f4_common.h"
#include "havok_base.h"

class hkAabb;
class hkBool;
class hkCriticalSection;
class hkDebugDisplayHandler;
class hkDisplayGeometry;
class hkMatrix4f;
class hkQsTransformf;
class hkTransformf;
class hkVector4f;
template<typename T, typename A> class hkArray;

// size 0x28: 25 copies
// base hkReferencedObject at 0x0: RTTI
// base hkSingleton<hkDebugDisplay> at 0x10: RTTI; its header says where it ends
class hkDebugDisplay : public hkReferencedObject, public hkSingleton<hkDebugDisplay>
{
public:
    // overrides slots 0
    hkArray<hkDebugDisplayHandler *> m_debugDisplayHandlers;   // 0x10: 19 functions, 28 copies; name only from private copies
    hkCriticalSection * m_arrayLock;   // 0x20: 21 functions, 25 copies; name only from private copies

#if defined(HKDEBUGDISPLAY_CONSTRUCTOR_MEMBERS)
    hkDebugDisplay() throw();   // shown, 1 copies; no body: no copy has a body; by copies
#endif

    // Named by the units: address, units that write it so, and those that don't.
    void addDebugDisplayHandler(hkDebugDisplayHandler *);   // 0x1418e74b0: 1
    void addGeometry(hkArray<hkDisplayGeometry *> const &,hkTransformf const &,unsigned __int64,int,unsigned __int64);   // 0x1418e75f0: 1
    void addGeometry(hkDisplayGeometry *,unsigned __int64,int,unsigned __int64);   // 0x1418e76b0: 1
    void display3dText(char const *,hkVector4f const &,unsigned int,int,int);   // 0x1418e8d20: 1
    void displayAabb(hkAabb const &,unsigned int,int,int);   // 0x1418e9200: 1
    void displayAabb(hkTransformf const &,hkAabb const &,unsigned int,int,int);   // 0x1418e9420: 1
    void displayArrow(hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e8340: 6
    void displayFrame(hkTransformf const &,float,int,int);   // 0x1418e8de0: 1
    void displayFrame(hkQsTransformf const &,float,int,int);   // 0x1418e8f40: 1
    void displayGeometry(hkArrayBase<hkDisplayGeometry *> const &,hkTransformf const &,unsigned int,int,int);   // 0x1418e90a0: 1
    void displayGeometry(hkArrayBase<hkDisplayGeometry *> const &,unsigned int,int,int);   // 0x1418e9160: 1
    void displayLine(hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e7f10: 11
    void displayLineModelSpace(hkQsTransformf const &,hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e80b0: 2
    void displayLineModelSpace(hkTransformf const &,hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e8130: 1
    void displayLitTriangle(hkVector4f const &,hkVector4f const &,hkVector4f const &,unsigned int);   // 0x1418e96c0: 1
    void displayLocalSpacePose(int,short const *,hkQsTransformf const *,hkQsTransformf const &,int,int,unsigned int);   // 0x1418e8b90: 1
    void displayModelSpacePose(int,short const *,hkQsTransformf const *,hkQsTransformf const &,int,int,unsigned int);   // 0x1418e8aa0: 1
    void displayPlane(hkVector4f const &,hkVector4f const &,float,unsigned int,int,int);   // 0x1418e87f0: 1
    void displayPoint(hkVector4f const &,unsigned int,int,int);   // 0x1418e7e70: 1
    void displayRay(hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e81a0: 1
    void displayRayModelSpace(hkQsTransformf const &,hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e8250: 1
    void displayRayModelSpace(hkTransformf const &,hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e82d0: 1
    void displayStar(hkVector4f const &,float,unsigned int,int,int);   // 0x1418e8660: 4
    void displayStarModelSpace(hkTransformf const &,hkVector4f const &,float,unsigned int,int,int);   // 0x1418e8790: 1
    void displayText(char const *,unsigned int,int,int);   // 0x1418e8c80: 1
    void displayTriangle(hkVector4f const &,hkVector4f const &,hkVector4f const &,unsigned int,int,int);   // 0x1418e7fd0: 2
    void removeDebugDisplayHandler(hkDebugDisplayHandler *);   // 0x1418e7530: 1
    void removeGeometry(unsigned __int64,int,unsigned __int64);   // 0x1418e7cc0: 1
    void setGeometryColor(unsigned int,unsigned __int64,int);   // 0x1418e78a0: 1
    void setGeometryPickable(hkBool,unsigned __int64,int);   // 0x1418e7810: 1
    void skinGeometry(unsigned __int64 *,int,hkMatrix4f const *,int,hkMatrix4f const &,int);   // 0x1418e7b10: 1
    void skinGeometry(unsigned __int64 *,int,hkQsTransformf const *,int,hkQsTransformf const &,int);   // 0x1418e7bf0: 1
    void updateCamera(hkVector4f const &,hkVector4f const &,hkVector4f const &,float,float,float,char const *);   // 0x1418e7d60: 1
    void updateGeometry(hkTransformf const &,unsigned __int64,int);   // 0x1418e7940: 1
    void updateGeometry(hkMatrix4f const &,unsigned __int64,int);   // 0x1418e79e0: 1
    void updateGeometry(hkQsTransformf const &,unsigned __int64,int);   // 0x1418e7a80: 1
};
