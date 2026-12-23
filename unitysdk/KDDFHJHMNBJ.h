#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class BICOIIAPJKC;
class KOEGEMBOPCN;
class MPOGFOECKJL;
class PIDAFLDLABA;
namespace R3 { template <typename T> class Observer_1; }

#define KDDFHJHMNBJ_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xC2BC270)
#define KDDFHJHMNBJ_CTOR_OFFSET UNITYSDK_OFFSET(0xC2BC180)

inline static constexpr unsigned int KDDFHJHMNBJ_TypeDefinitionIndex = 88154;

	class KDDFHJHMNBJ : public ::System::Object
	{
	public:
		::KOEGEMBOPCN* BKKLDDENBLI; // 0x10
		::MPOGFOECKJL* MECENCBELPB; // 0x18
		::BICOIIAPJKC* MPFFGNPIDOA; // 0x20
		::System::Void _ctor(::MPOGFOECKJL* a1, ::BICOIIAPJKC* a2, ::KOEGEMBOPCN* a3)
		{
			return ((::System::Void(*)(::PVOID, ::MPOGFOECKJL*, ::BICOIIAPJKC*, ::KOEGEMBOPCN*))((::PBYTE)hIl2Cpp + KDDFHJHMNBJ_CTOR_OFFSET))(this, a1, a2, a3);
		}

		::PIDAFLDLABA* BPLPBPMEODA(::System::UInt32 a1, ::System::Boolean a2, ::R3::Observer_1<::R3::Unit>* a3)
		{
			return ((::PIDAFLDLABA*(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::R3::Observer_1<::R3::Unit>*))((::PBYTE)hIl2Cpp + KDDFHJHMNBJ_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
