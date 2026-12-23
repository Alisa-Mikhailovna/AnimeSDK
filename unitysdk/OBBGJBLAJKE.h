#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class FCOEMCEDLNL;
class OBBGJBLAJKE;

#define OBBGJBLAJKE_CTOR_OFFSET UNITYSDK_OFFSET(0x1F2EC4E0)
#define OBBGJBLAJKE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F2EC3A0)

inline static constexpr unsigned int OBBGJBLAJKE_TypeDefinitionIndex = 11723;

	class OBBGJBLAJKE : public ::System::Object
	{
	public:
		::System::UInt32 CPHEIEFFJIN; // 0x10
		::System::UInt32 APAKCBFMCAB; // 0x14
		::System::UInt32 ACCJKGEKHKP; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OBBGJBLAJKE_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OBBGJBLAJKE* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::OBBGJBLAJKE*))((::PBYTE)hIl2Cpp + OBBGJBLAJKE_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

	};
