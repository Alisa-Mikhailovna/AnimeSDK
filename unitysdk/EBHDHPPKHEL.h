#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLHBGIAIELH.h"
class EBHDHPPKHEL;
class FCOEMCEDLNL;
class GINMPOCBEOL;

#define EBHDHPPKHEL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDAA670)
#define EBHDHPPKHEL_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDAA680)
#define EBHDHPPKHEL_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDAA640)

inline static constexpr unsigned int EBHDHPPKHEL_TypeDefinitionIndex = 16740;

	class EBHDHPPKHEL : public ::PLHBGIAIELH
	{
	public:
		::GINMPOCBEOL* MJEKNGAOGDI; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBHDHPPKHEL_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EBHDHPPKHEL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EBHDHPPKHEL*))((::PBYTE)hIl2Cpp + EBHDHPPKHEL_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EBHDHPPKHEL* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EBHDHPPKHEL*))((::PBYTE)hIl2Cpp + EBHDHPPKHEL_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
