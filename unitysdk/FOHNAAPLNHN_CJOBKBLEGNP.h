#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
class NBJCFLPHCLB;
namespace RPG::GameCore { class GameEntity; }
namespace RPG::GameCore { class LevelLittleGameInfo; }

#define FOHNAAPLNHN_CJOBKBLEGNP_CLEAR_OFFSET UNITYSDK_OFFSET(0x17320380)
#define FOHNAAPLNHN_CJOBKBLEGNP_CTOR_OFFSET UNITYSDK_OFFSET(0x173203D0)
#define FOHNAAPLNHN_CJOBKBLEGNP_OEIIDHFBKHG_OFFSET UNITYSDK_OFFSET(0x1731FF50)

inline static constexpr unsigned int FOHNAAPLNHN_CJOBKBLEGNP_TypeDefinitionIndex = 63014;

	class FOHNAAPLNHN_CJOBKBLEGNP : public ::System::Object
	{
	public:
		::RPG::GameCore::GameEntity* BJIIHGMHHBE; // 0x10
		::RPG::GameCore::LevelLittleGameInfo* CFDIKLBINHK; // 0x18
		::NBJCFLPHCLB* HIGFJAILDAJ; // 0x20
		::System::UInt32 LLDCHLHNADA; // 0x28
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHNAAPLNHN_CJOBKBLEGNP_CTOR_OFFSET))(this);
		}

		::System::UInt32 OEIIDHFBKHG()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHNAAPLNHN_CJOBKBLEGNP_OEIIDHFBKHG_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOHNAAPLNHN_CJOBKBLEGNP_CLEAR_OFFSET))(this);
		}

	};
