#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAJLHKIHBFB.h"
namespace RPG::Client::ChenLingBattle { class ChenLingBattleGameFlow; }
namespace RPG::Client::ChenLingBattle { class ChenLingBattleGameSession; }
namespace UnityEngine { class Transform; }

#define CBHJIDPHFNF_CLEAR_OFFSET UNITYSDK_OFFSET(0xD7C46C0)
#define CBHJIDPHFNF_CTOR_OFFSET UNITYSDK_OFFSET(0xD7C4750)

inline static constexpr unsigned int CBHJIDPHFNF_TypeDefinitionIndex = 82113;

	class CBHJIDPHFNF : public ::IAJLHKIHBFB
	{
	public:
		::UnityEngine::Transform* HADMOPFHPPF; // 0x28
		::RPG::Client::ChenLingBattle::ChenLingBattleGameSession* KFNEAFKEFJC; // 0x30
		::RPG::Client::ChenLingBattle::ChenLingBattleGameFlow* PHHMFBDDAHK; // 0x38
		::System::Int32 PMIPHKEANNP; // 0x40
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHJIDPHFNF_CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBHJIDPHFNF_CLEAR_OFFSET))(this);
		}

	};
