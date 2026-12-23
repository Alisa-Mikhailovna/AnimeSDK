#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/LittleGameType.h"
#include "unitysdk/System/Object.h"
class CFHHJFCIJLN;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelLittleGameInfo; }
namespace RPG::GameCore { class LittleGameLevelConfig; }

#define JPFJJLEPGBC_CTOR_OFFSET UNITYSDK_OFFSET(0xC1DA600)

inline static constexpr unsigned int JPFJJLEPGBC_TypeDefinitionIndex = 63063;

	class JPFJJLEPGBC : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* OFHDAHHPNPJ; // 0x10
		::RPG::GameCore::LevelLittleGameInfo* OPDHLLIJDCM; // 0x18
		::RPG::GameCore::LittleGameLevelConfig* PDKOBKPIBPN; // 0x20
		::CFHHJFCIJLN* FLFBHNPIDCO; // 0x28
		::RPG::GameCore::GameEntity* FJOOMFDMEMP; // 0x30
		::RPG::GameCore::LittleGameType DLFHABGGHFF; // 0x38
		::System::Boolean EOAGFJNAACO; // 0x3C
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JPFJJLEPGBC_CTOR_OFFSET))(this);
		}

	};
