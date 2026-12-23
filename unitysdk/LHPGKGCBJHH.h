#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class BICOIIAPJKC;
class JNEJONLAJFA;

#define LHPGKGCBJHH_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC6B8A20)
#define LHPGKGCBJHH_CTOR_OFFSET UNITYSDK_OFFSET(0xC6B89A0)

inline static constexpr unsigned int LHPGKGCBJHH_TypeDefinitionIndex = 88160;

	class LHPGKGCBJHH : public ::System::Object
	{
	public:
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x10
		::System::Void _ctor(::BICOIIAPJKC* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BICOIIAPJKC*))((::PBYTE)hIl2Cpp + LHPGKGCBJHH_CTOR_OFFSET))(this, a1);
		}

		::JNEJONLAJFA* BPLPBPMEODA(::System::UInt32 a1)
		{
			return ((::JNEJONLAJFA*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + LHPGKGCBJHH_BPLPBPMEODA_OFFSET))(this, a1);
		}

	};
