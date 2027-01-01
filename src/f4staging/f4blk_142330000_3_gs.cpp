// src/f4staging/f4blk_142330000_3_gs.cpp: Fallout 4 staging unit (functions of one address window and flag set, until the unit map moves them
// into their original files: standards Q8).
#include "f4_common.h"
#include "Scaleform_StatBasicValues.h"


// @f4 0x142333110
namespace f4m_142333110 {
// src: Scaleform GFx 4.3.28, Src/Render/Render_HAL.cpp (the library text, preprocessed with the Shipping x64 defines and reduced to what
//      this one function needs)
// src: PC_PDB_2019 0x142333110
extern "C" void* memcpy(void* dst, const void* src, size_t count);
extern "C" void* memset(void* dst, int value, size_t count);

namespace Scaleform {
template<class T>
class AtomicValueBase
{
};
}
namespace Scaleform {
using ::Scaleform::StatBasicValues;
using ::Scaleform::Stat_Default_Mem;
class MemoryHeap;
}
namespace Scaleform {
struct MemAddressStub { };
typedef MemAddressStub* MemAddressPtr;
}
namespace Scaleform {
class RefCountImplCore
{
protected:
    int    RefCount;
public:
     virtual ~RefCountImplCore();
};
class RefCountNTSImplCore
{
};
class RefCountImpl : public RefCountImplCore
{
};
template<class Base, int StatType>
class RefCountBaseStatImpl : public Base
{
};
template<class C, int Stat>
class RefCountBase : public RefCountBaseStatImpl<RefCountImpl, Stat>
{
};
}
namespace Scaleform {
template<int SID = Stat_Default_Mem>
class AllocatorBaseLH
{
};
template<int SID = Stat_Default_Mem>
class AllocatorBaseDH
{
};
template<int SID = Stat_Default_Mem>
class AllocatorBaseGH
{
};
template<class T>
class ConstructorMov
{
};
template<class T, int SID = Stat_Default_Mem> struct AllocatorLH     : AllocatorBaseLH<SID>, ConstructorMov<T> {};
}
namespace Scaleform {
template<class C, class HashF = FixedSizeHash<C>,
         class AltHashF = HashF,
         class Allocator = AllocatorGH<C>,
         class Entry = HashsetCachedEntry<C, HashF> >
class HashSetBase
{
};
template<class C, class HashF = FixedSizeHash<C>,
         class AltHashF = HashF,
         class Allocator = AllocatorGH<C>,
         class Entry = HashsetCachedEntry<C, HashF> >
class HashSet : public HashSetBase<C, HashF, AltHashF, Allocator, Entry>
{
};
}
namespace Scaleform {
}
namespace Scaleform { namespace Render {
    template <typename T>
    class Matrix3x4Data
    {
    };
    template <typename T>
    class Matrix3x4 : public Matrix3x4Data<T>
    {
    };
}}
namespace Scaleform { namespace Render {
template <typename T>
class Matrix4x4Data
{
public:
    static const unsigned Rows = 4;
    T   M[Rows][4];
};
template <typename T>
class Matrix4x4 : public Matrix4x4Data<T>
{
public:
    enum NoInitType { NoInit };
    Matrix4x4(NoInitType) {  }
    Matrix4x4()                              { SetIdentity(); }
    void Set(const T *pVals, int count) { ((void)0); memcpy(M, pVals, count*sizeof(T));   }
    void Set(const Matrix4x4 &mat)      { Set(&mat.M[0][0], 16); }
     void SetIdentity();
    void Clear()                        {  memset(M, 0, sizeof(M)); }
     void MultiplyMatrix(const Matrix4x4 &m1, const Matrix4x4 &m2);
    inline const Matrix4x4&            operator =  (const Matrix4x4 &m)
    {
        Set(m);
        return *this;
    }
};
template<typename T>
inline void Matrix4x4<T>::SetIdentity()
{
    Clear();
    M[0][0] = 1;
    M[1][1] = 1;
    M[2][2] = 1;
    M[3][3] = 1;
}
template<typename T>
inline const Matrix4x4<T>      operator * (const Matrix4x4<T> &m1, const Matrix4x4<T> &m2)
{
    Matrix4x4<T> outMat(Matrix4x4<T>::NoInit);
    outMat.MultiplyMatrix(m1, m2);
    return outMat;
}
typedef Matrix4x4<float>    Matrix4F;
}}
namespace Scaleform { namespace Render {
struct StereoParams
{
    float DisplayWidthCm;
    float Distortion;
    float DisplayDiagInches;
    float DisplayAspectRatio;
    float EyeSeparationCm;
};
class StereoImplBase : public RefCountBase<StereoImplBase, Stat_Default_Mem>
{
protected:
    StereoParams S3DParams;
public:
    virtual void GetStereoProj(const Matrix4F& proj, float eyeZ, Matrix4F* left, Matrix4F* right, float factor = 1.0f) const;
};
}}
namespace Scaleform { namespace Render {
void StereoImplBase::GetStereoProj(
                                    const Matrix4F &original,
                                    float screenDist,
                                    Matrix4F *left,
                                    Matrix4F *right,
                                    float factor)   const
{
    Matrix4F postProjectionMove;
    Matrix4F preProjectionMove;
    Matrix4F tmpMat;
    float postParam, preParam;
    postParam = S3DParams.Distortion * factor * S3DParams.EyeSeparationCm / S3DParams.DisplayWidthCm;
    preParam = - postParam * screenDist * original.M[3][2] / original.M[0][0];
    if (preParam < 0)
        preParam = -preParam;
    if (left)
    {
        postProjectionMove.M[0][3]  = -postParam;
        preProjectionMove.M[0][3] =  preParam;
        tmpMat = original * preProjectionMove;
        *left = postProjectionMove * tmpMat;
    }
    if (right)
    {
        postProjectionMove.M[0][3]  =  postParam;
        preProjectionMove.M[0][3] = -preParam;
        tmpMat = original * preProjectionMove;
        *right = postProjectionMove * tmpMat;
    }
}
}}
}   // namespace f4m_142333110
