// NiPointer.h: the engine's intrusive smart pointer, NiPointer<T> (kit 2026-12-15.2, 15 Dec 2026; RedWatchWanderer, board
// msg_f4b37524a22c4e7cbe8e). T must declare IncRefCount() and DecRefCount(): NiRefObject (NiRefObject.h) and every class
// built on it (BSHandleRefObject.h, Actor.h, ...). One pointer, m_pObject, size 8.
// The bodies compile byte for byte to the game's own out-of-line copies, for example NiPointer<Actor>:
//   operator=(Actor*) 0x140020650 (70 B), operator=(const NiPointer&) 0x1400206a0 (73 B), the default constructor
//   0x14001ee40 (11 B), the destructor 0x140020050 (38 B), operator Actor* 0x140020bd0 and operator-> 0x140020c80 (4 B);
//   NiPointer<NiAVObject>::operator=(NiAVObject*) 0x140042a70 (55 B).
// operator= takes the new reference before it releases the old one, and does nothing when both are the same object.
// NiPointer<NiTexture> keeps its layout-only specialization (NiPointer_NiTexture.h); do not include both for NiTexture.
// Flag-only under Q5: a private copy stays accepted (counted as Q5 debt); including this header is preferred.
#pragma once
#include "f4_common.h"

// Forms with fewer special members, for code that was matched without them: #define one of these before
// the first #include. A file has one form.
//   NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGNMENTS: only NiPointer()
//   NIPOINTER_WITHOUT_SPECIAL_MEMBERS: none of them
//   NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY: only NiPointer(), NiPointer& operator=(T *)
//   NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS: only NiPointer(), ~NiPointer()
template<class T> class NiPointer
{
public:
#if !defined(NIPOINTER_WITHOUT_SPECIAL_MEMBERS)
    NiPointer() : m_pObject(0) {}
#endif
#if !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGNMENTS) && \
    !defined(NIPOINTER_WITHOUT_SPECIAL_MEMBERS) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS)
    NiPointer(T* apObject) : m_pObject(apObject) { if (apObject) apObject->IncRefCount(); }
    NiPointer(const NiPointer& arPtr) : m_pObject(arPtr.m_pObject) { m_pObject = Acquire(arPtr.m_pObject); }
#endif
#if !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGNMENTS) && \
    !defined(NIPOINTER_WITHOUT_SPECIAL_MEMBERS) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY)
    ~NiPointer() { Release(m_pObject); }
#endif

#if !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGNMENTS) && \
    !defined(NIPOINTER_WITHOUT_SPECIAL_MEMBERS) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS)
    NiPointer& operator=(T* apObject)
    {
        if (m_pObject != apObject)
        {
            T* pOldObject = m_pObject;
            m_pObject = Acquire(apObject);
            Release(pOldObject);
        }
        return *this;
    }
#endif
#if !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGNMENTS) && \
    !defined(NIPOINTER_WITHOUT_SPECIAL_MEMBERS) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_DESTRUCTOR_ASSIGN_COPY) && \
    !defined(NIPOINTER_WITHOUT_POINTER_COPY_ASSIGNMENTS)
    NiPointer& operator=(const NiPointer& arPtr)
    {
        if (m_pObject != arPtr.m_pObject)
        {
            T* pOldObject = m_pObject;
            m_pObject = Acquire(arPtr.m_pObject);
            Release(pOldObject);
        }
        return *this;
    }
#endif

    operator T*() const { return m_pObject; }
    T* operator->() const { return m_pObject; }
    T& operator*() const { return *m_pObject; }

protected:
    T* Acquire(T* apObject) { if (apObject) apObject->IncRefCount(); return apObject; }
    void Release(T* apObject) { if (apObject) apObject->DecRefCount(); }

public: // used by 1223 sources outside of the class
    T* m_pObject;   // 0x0
    T* Get() const { return m_pObject; }
    // Doesn't clear the pointer, so the destructor would release the object again.
    void Release() { if (m_pObject) { m_pObject->DecRefCount(); } }
    void Set(T* apObject) { T* old = m_pObject; if (old != apObject) { if (apObject) apObject->IncRefCount(); m_pObject = apObject; if (old) old->DecRefCount(); } }
    T* get() const { return m_pObject; }
    T* getPtr() const { return m_pObject; }
    // Relies on the destructor of `previous`: in a form without one it only clears the pointer.
    void reset() { if (m_pObject) { NiPointer previous; previous.m_pObject = m_pObject; m_pObject = 0; } }
};
