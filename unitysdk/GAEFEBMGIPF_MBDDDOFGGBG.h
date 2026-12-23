#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class IKBAMHGDEJC;
namespace RPG::Client { class BattleAvatarNihiluxCustomUIData; }

#define GAEFEBMGIPF_MBDDDOFGGBG_CTOR_OFFSET UNITYSDK_OFFSET(0x1736C9B0)

inline static constexpr unsigned int GAEFEBMGIPF_MBDDDOFGGBG_TypeDefinitionIndex = 75309;

	class GAEFEBMGIPF_MBDDDOFGGBG : public ::System::Object
	{
	public:
		::IKBAMHGDEJC* MAJJCFLLBCO; // 0x10
		::RPG::Client::BattleAvatarNihiluxCustomUIData* NPDCLPNMNMN; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAEFEBMGIPF_MBDDDOFGGBG_CTOR_OFFSET))(this);
		}

	};
