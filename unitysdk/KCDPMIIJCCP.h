#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class FCOEMCEDLNL;
class KCDPMIIJCCP;

#define KCDPMIIJCCP_CTOR_OFFSET UNITYSDK_OFFSET(0x1F0E2320)
#define KCDPMIIJCCP_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F0E2330)
#define KCDPMIIJCCP_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F0E2250)

inline static constexpr unsigned int KCDPMIIJCCP_TypeDefinitionIndex = 16753;

	class KCDPMIIJCCP : public ::PLHBGIAIELH
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCDPMIIJCCP_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::KCDPMIIJCCP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KCDPMIIJCCP*))((::PBYTE)hIl2Cpp + KCDPMIIJCCP_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::KCDPMIIJCCP* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::KCDPMIIJCCP*))((::PBYTE)hIl2Cpp + KCDPMIIJCCP_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
