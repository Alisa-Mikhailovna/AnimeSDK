#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/R3/Unit.h"
class BGIOALBOEEE;
class CPJMIBDGOEN;
namespace R3 { template <typename T> class Observer_1; }

#define IENOIGHMEKO_EFGCGMOCNPA_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x179FFEF0)
#define IENOIGHMEKO_EFGCGMOCNPA_CTOR_OFFSET UNITYSDK_OFFSET(0x179FFEE0)

inline static constexpr unsigned int IENOIGHMEKO_EFGCGMOCNPA_TypeDefinitionIndex = 86545;

	class IENOIGHMEKO_EFGCGMOCNPA : public ::System::Object
	{
	public:
		::BGIOALBOEEE* FPNMIGDJBIE; // 0x10
		::System::Void _ctor(::BGIOALBOEEE* a1)
		{
			return ((::System::Void(*)(::PVOID, ::BGIOALBOEEE*))((::PBYTE)hIl2Cpp + IENOIGHMEKO_EFGCGMOCNPA_CTOR_OFFSET))(this, a1);
		}

		::CPJMIBDGOEN* BPLPBPMEODA(::System::UInt32 a1, ::R3::Observer_1<::R3::Unit>* a2, ::System::Boolean a3)
		{
			return ((::CPJMIBDGOEN*(*)(::PVOID, ::System::UInt32, ::R3::Observer_1<::R3::Unit>*, ::System::Boolean))((::PBYTE)hIl2Cpp + IENOIGHMEKO_EFGCGMOCNPA_BPLPBPMEODA_OFFSET))(this, a1, a2, a3);
		}

	};
