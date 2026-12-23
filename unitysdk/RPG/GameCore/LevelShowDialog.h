#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/RPG/GameCore/TaskConfig.h"

#define RPG_GAMECORE_LEVELSHOWDIALOG_CTOR_OFFSET UNITYSDK_OFFSET(0xFBBF5B0)

namespace RPG::GameCore
{
	inline static constexpr unsigned int LevelShowDialog_TypeDefinitionIndex = 60574;

	class LevelShowDialog : public ::RPG::GameCore::TaskConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + RPG_GAMECORE_LEVELSHOWDIALOG_CTOR_OFFSET))(this);
		}

	};
}
