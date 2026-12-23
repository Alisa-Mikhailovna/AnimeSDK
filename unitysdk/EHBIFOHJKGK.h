#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HCNODPOFADM.h"
class EHBIFOHJKGK;
class FCOEMCEDLNL;

#define EHBIFOHJKGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EDCCAF0)
#define EHBIFOHJKGK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EDCCB00)
#define EHBIFOHJKGK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EDCCA80)

inline static constexpr unsigned int EHBIFOHJKGK_TypeDefinitionIndex = 16724;

	class EHBIFOHJKGK : public ::HCNODPOFADM
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHBIFOHJKGK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::EHBIFOHJKGK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EHBIFOHJKGK*))((::PBYTE)hIl2Cpp + EHBIFOHJKGK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::EHBIFOHJKGK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::EHBIFOHJKGK*))((::PBYTE)hIl2Cpp + EHBIFOHJKGK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
