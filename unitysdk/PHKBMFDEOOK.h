#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"
class FCOEMCEDLNL;
class PHKBMFDEOOK;
namespace RPG::GameCore { class TargetEvaluator; }

#define PHKBMFDEOOK_CTOR_OFFSET UNITYSDK_OFFSET(0x1F38E3E0)
#define PHKBMFDEOOK_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1F38E3F0)
#define PHKBMFDEOOK_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F38E3B0)

inline static constexpr unsigned int PHKBMFDEOOK_TypeDefinitionIndex = 23991;

	class PHKBMFDEOOK : public ::RPG::GameCore::TaskConfig
	{
	public:
		::RPG::GameCore::TargetEvaluator* KDCFNLFAKKN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHKBMFDEOOK_CTOR_OFFSET))(this);
		}

		static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::PHKBMFDEOOK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PHKBMFDEOOK*))((::PBYTE)hIl2Cpp + PHKBMFDEOOK_OJNNBEJLDIJ_OFFSET))(a1, a2);
		}

		static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::PHKBMFDEOOK* a2)
		{
			return ((::System::Void(*)(::FCOEMCEDLNL*, ::PHKBMFDEOOK*))((::PBYTE)hIl2Cpp + PHKBMFDEOOK_MGMEGEDLMAK_OFFSET))(a1, a2);
		}

	};
