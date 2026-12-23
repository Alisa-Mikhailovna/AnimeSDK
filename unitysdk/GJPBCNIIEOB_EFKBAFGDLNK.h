#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
namespace RPG::GameCore { class GameEntity; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define GJPBCNIIEOB_EFKBAFGDLNK_CTOR_OFFSET UNITYSDK_OFFSET(0x1751A950)

inline static constexpr unsigned int GJPBCNIIEOB_EFKBAFGDLNK_TypeDefinitionIndex = 74452;

	class GJPBCNIIEOB_EFKBAFGDLNK : public ::System::Object
	{
	public:
		::System::Action_1<::System::String*>* IMIFPFCINJK; // 0x10
		::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x18
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GJPBCNIIEOB_EFKBAFGDLNK_CTOR_OFFSET))(this);
		}

	};
