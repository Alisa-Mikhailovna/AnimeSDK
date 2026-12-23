#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/JsonConfig.h"
class FCOEMCEDLNL;
class HCNODPOFADM;

#define HCNODPOFADM_CTOR_OFFSET UNITYSDK_OFFSET(0x1EEEF500)
#define HCNODPOFADM_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1EEEF4A0)
#define HCNODPOFADM_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1EEEF000)

inline static constexpr unsigned int HCNODPOFADM_TypeDefinitionIndex = 16719;

	class HCNODPOFADM : public ::RPG::GameCore::JsonConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCNODPOFADM_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::HCNODPOFADM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCNODPOFADM*))((::PBYTE)hIl2Cpp + HCNODPOFADM_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::HCNODPOFADM* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::HCNODPOFADM*))((::PBYTE)hIl2Cpp + HCNODPOFADM_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
