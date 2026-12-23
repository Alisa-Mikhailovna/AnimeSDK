#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/Client/LittleGame/ChenLing/ChenLingHitType.h"
#include "unitysdk/RPG/GameCore/FixPoint.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define AIGMPHIBKJG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E853220)

inline static constexpr unsigned int AIGMPHIBKJG_TypeDefinitionIndex = 45522;

	class AIGMPHIBKJG : public ::System::Object
	{
	public:
		::RPG::GameCore::FixPoint KFBHFFHDCCN; // 0x10
		::UnityEngine::Vector3 GPGNBLLEFHA; // 0x18
		::UnityEngine::Vector3 NAHBPNCLGHE; // 0x24
		::System::UInt32 BKGJPJLLEDI; // 0x30
		::RPG::Client::LittleGame::ChenLing::ChenLingHitType EENDFLPBDFK; // 0x34
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGMPHIBKJG_CTOR_OFFSET))(this);
		}

	};
